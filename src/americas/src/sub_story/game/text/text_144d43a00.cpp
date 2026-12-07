#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144d43a00.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_140d04c30.h"
#include "americas/src/sub_story/game/control/control_140d04cd0.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/network/network_14534a100.h"
#include "americas/src/sub_story/game/control/control_145490090.h"
#include "americas/src/sub_story/game/system/system_145b19540.h"

uint64_t class_146746400__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d43a00_2 *a3)
{
    struct class_1467462d0 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint32_t local_30;

    v1 = (struct class_1467462d0 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_30;
        v1 = NULL;
    } else {
        ((struct class_1467462d0 *)(v1))->ctor(a3);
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

struct class_1467462d0 *class_1467462d0::ctor(struct class_14663e220 *a2)
{
    ((struct class_14673f3e0 *)((struct class_14673f3e0 *)this))->ctor(a2);
    this->vt = ((struct class_1467462d0_vtbl *)((void *)&g_1467462d0));
    this->f0x88_64 = 0;
    this->f0x90_32 = 0;
    return this;
}

struct class_14673f3e0 *class_14673f3e0::ctor(struct class_14663e220 *a2)
{
    ((struct class_14673d360 *)((struct class_14673d360 *)this))->ctor(a2);
    this->vt = ((struct class_14673f3e0_vtbl *)((void *)&g_14673f3e0));
    this->f0x60_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 119) = 0;
    return this;
}

struct class_14673f3e0 *class_14673f3e0::vf2(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->vt = ((struct class_14673f3e0_vtbl *)((void *)&g_14673f3e0));
    sub_1445dbb40(((char *)((void *)this)) + 104);
    ((struct class_14673d360 *)((struct class_14673d360 *)this))->ctor_2();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_14673f3e0::vf11(uint32_t a2, struct s_144d43b70_2 *a3)
{
    struct s_144d43b70_32 *v1;
    struct s_144d43b70_34 *v2;
    uint64_t v3;
    uint8_t local_31[1];
    uint8_t local_30[8];

    ((struct class_14673d360 *)((struct class_14673d360 *)this))->vf11(a2, ((struct s_140aa0d40_1 *)(a3)));
    if (a2 > 1) {
        if (a2 < 4) {
            return;
        }
        sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 96)), local_31, local_30);
        this->f0x70_64 = (uint64_t)sub_14534a100(*(uint64_u *)local_30);
        if (a2 == 4) {
            return;
        }
        sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 128)), local_31, local_30);
        this->f0x78_64 = (uint64_t)sub_14534a100(*(uint64_u *)local_30);
        if (a2 < 6) {
            return;
        }
        if (this->f0x68_64 != 0) {
            sub_1445dbb40(((char *)((void *)this)) + 104);
            this->f0x68_64 = 0;
        }
        v1 = (struct s_144d43b70_32 *)a3->f0xb0_64;
        if (v1 != NULL) {
            v2 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(this->f0x28_64 + 152)));
            if ((uint8_t)sub_145b19b70(v2, ((struct s_14110be40_32 *)(((char *)((void *)a3)) + 160)), ((void *)("flash.display.InteractiveObject")), ((struct s_1402bfcf0_34 *)(v2->f0x1c8_64))) != 0 && this->f0x68_64 != (uint64_t)v1) {
                v1->f0x8_32 = (v1->f0x8_32 + 1) & 0x8fffffff;
                sub_1445dbb40(((char *)((void *)this)) + 104);
                this->f0x68_64 = (uint64_t)v1;
            }
        }
        if (a2 == 6) {
            return;
        }
        this->f0x85_8 = (uint8_t)sub_140d04ef0(((struct s_140d04ef0_0 *)(((char *)((void *)a3)) + 192)));
        if (a2 < 8) {
            return;
        }
        this->f0x84_8 = (uint8_t)sub_140d04ef0(((struct s_140d04ef0_0 *)(((char *)((void *)a3)) + 224)));
        if (a2 != 8) {
            this->f0x86_8 = (uint8_t)sub_140d04ef0(((struct s_140d04ef0_0 *)(((char *)((void *)a3)) + 256)));
            if (a2 >= 10) {
                v3 = sub_140d04ef0(((struct s_140d04ef0_0 *)(((char *)((void *)a3)) + 288)));
                this->f0x80_32 = (uint8_t)v3 | (this->f0x80_32 & 0xfffffffe);
                if (a2 != 10) {
                    sub_140d3fc30(((struct s_140d3fc30_0 *)(((char *)((void *)a3)) + 320)), local_31, local_30);
                    this->f0x60_32 = *(uint32_u *)local_30;
                }
            }
        }
    } else {
        this->f0x5c_8 = this->f0x5c_8 | 1;
    }
    return;
}

uint64_t class_1467462d0::vf26()
{
    return *(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 152) + 840);
}

void *class_1467462d0::vf27(void *a2)
{
    struct s_144d43d40_32 *v1;
    struct s_144d43d40_33 *v2;

    ((struct class_14673d360 *)((struct class_14673d360 *)this))->vf27(a2);
    v1 = ((struct s_144d43d40_32 *)(*(ptr_u *)a2));
    v1->f0x84_8 = this->f0x84_8;
    v1->f0x85_8 = this->f0x85_8;
    v1->f0x86_8 = this->f0x86_8;
    v1->f0x60_32 = this->f0x60_32;
    if ((void *)v1 != this) {
        v2 = (struct s_144d43d40_33 *)this->f0x68_64;
        if (v2 != NULL) {
            v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_1445dbb40(((char *)((void *)v1)) + 104);
        v1->f0x68_64 = this->f0x68_64;
    }
    *(uint128_u *)(((char *)((void *)v1)) + 112) = *(uint128_u *)(((char *)((void *)this)) + 112);
    v1->f0x80_32 = this->f0x80_32;
    v1->f0x88_32 = this->f0x88_32;
    return a2;
}

uint64_t class_14673f3e0::vf26()
{
    return *(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 152) + 832);
}

void *class_14673f3e0::vf27(void *a2)
{
    struct s_144d43e10_32 *v1;
    struct s_144d43e10_33 *v2;

    ((struct class_14673d360 *)((struct class_14673d360 *)this))->vf27(a2);
    v1 = ((struct s_144d43e10_32 *)(*(ptr_u *)a2));
    v1->f0x84_8 = this->f0x84_8;
    v1->f0x85_8 = this->f0x85_8;
    v1->f0x86_8 = this->f0x86_8;
    v1->f0x60_32 = this->f0x60_32;
    if ((void *)v1 != this) {
        v2 = (struct s_144d43e10_33 *)this->f0x68_64;
        if (v2 != NULL) {
            v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_1445dbb40(((char *)((void *)v1)) + 104);
        v1->f0x68_64 = this->f0x68_64;
    }
    *(uint128_u *)(((char *)((void *)v1)) + 112) = *(uint128_u *)(((char *)((void *)this)) + 112);
    v1->f0x80_32 = this->f0x80_32;
    return a2;
}

uint64_t class_14673f9a0__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d43eb0_2 *a3)
{
    struct class_14673f3e0 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint32_t local_30;

    v1 = (struct class_14673f3e0 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_30;
        v1 = NULL;
    } else {
        ((struct class_14673f3e0 *)(v1))->ctor(a3);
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
