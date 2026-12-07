#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1417aa170.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/camera/camera_140807870.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140db62b0.h"
#include "americas/src/sub_story/game/script/script_14154ef30.h"
#include "americas/src/sub_story/game/audio/audio_144525b00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

void sub_1417aa170(struct s_1417aa170_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v11;
    uint64_t v2, v3, v7, v9;
    struct s_1417aa170_32 *v5;
    struct s_1417aa170_33 *v6;
    void *v8, *v10, *v12;

    if (a1->f0x554_32 <= a2) {
        return;
    }
    v1 = a1->f0x544_32;
    v2 = a2;
    if (v1 != 0) {
        v3 = 0;
        v4 = v1;
        do {
            v5 = ((struct s_1417aa170_32 *)(*(ptr_u *)(a1->f0x548_64 + (v3 << 3))));
            v6 = ((struct s_1417aa170_33 *)(*(ptr_u *)(a1->f0x558_64 + (v2 << 3))));
            if (*(uint32_u *)(v5->f0x4a0_64 + 24) == *(uint32_u *)(v6->f0x200_64 + 17)) {
                sub_1417aa2c0(((void *)(v5->f0x4c8_64)), v5->f0x4d0_32, v6);
                v4 = a1->f0x544_32;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    if (__builtin_expect(!!(a1->f0x564_32 != 0), 0)) {
        v7 = 0;
        for (;;) {
            v8 = *(ptr_u *)(a1->f0x568_64 + (v7 << 3));
            VCALL(v8, 14)(v8, *(uint64_u *)(a1->f0x558_64 + (v2 << 3)));
            v7 = v7 + 1;
            if (v7 >= a1->f0x564_32) break;
        }
    }
    v9 = v2 << 3;
    sub_1417aa330(((struct s_1417aa330_0 *)(*(uint64_u *)(a1->f0x558_64 + v9))));
    v10 = *(ptr_u *)(a1->f0x558_64 + v9);
    if (v10 != NULL) {
        VCALL(v10, 0)(v10, 1);
    }
    v11 = a1->f0x554_32 - 1;
    if (__builtin_expect(!!(v11 != a2), 0)) {
        v12 = (void *)a1->f0x558_64;
        *(uint64_u *)(((char *)(v12)) + v9) = *(uint64_u *)(((char *)(v12)) + ((uint64_t)v11 << 3));
        v2 = a1->f0x554_32 - 1;
    }
    a1->f0x554_32 = v2;
    return;
}

struct class_1466279e0 *class_1466279e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

void sub_1417aa2c0(void *a1, int32_t a2, void *a3)
{
    int64_t v1, v5;
    uint64_t v2;
    struct s_1417aa2c0_32 *v3;
    int32_t v4;

    if (__builtin_expect(!!(a2 < 1), 1)) {
        return;
    }
    v1 = (uint32_t)a2;
    v2 = 0;
    for (;;) {
        v3 = ((struct s_1417aa2c0_32 *)(*(ptr_u *)(((char *)(a1)) + (v2 << 3))));
        if (v3 != NULL) break;
        v2 = v2 + 1;
        if ((uint64_t)v1 == v2) {
            return;
        }
    }
    for (;;) {
        if (v3->f0x8_64 == (uint64_t)a3) break;
        v3 = (struct s_1417aa2c0_32 *)v3->f0x10_64;
        if (v3 != NULL) goto continue_b10;
        v4 = v2 + 1;
        if (v4 >= a2) goto continue_b10;
        v5 = (int64_t)v4 + 1;
        for (;;) {
            v3 = ((struct s_1417aa2c0_32 *)(*(ptr_u *)(((char *)(a1)) + (v5 << 3) - 8)));
            if (((v3 == NULL) & (v5 < v1)) != 0) {
                v5 = v5 + 1;
            } else {
                break;
            }
        }
        v2 = v5 - 1;
    continue_b10:
        if (v3 == NULL) {
            return;
        }
    }
    v3->f0x8_64 = 0;
    return;
}

void sub_1417aa330(struct s_1417aa330_0 *a1)
{
    struct s_1409519a0_0 *v1;
    int32_t v2, v6;
    uint64_t v3, v4, v5, v7, v8, v10;
    struct s_1445261b0_0 *v9;

    a1->f0x200_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 536) = 0;
    a1->f0x228_64 = 0;
    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 560)));
    if (v1 != NULL) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    v2 = a1->f0x23c_32;
    if (v2 != 0) {
        v3 = v2;
        do {
            v4 = *(uint64_u *)(a1->f0x240_64 + (v3 << 3) - 8);
            if (v4 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 64);
            }
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    a1->f0x23c_32 = 0;
    v5 = a1->f0x240_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x240_64 = 0;
    a1->f0x238_32 = 0;
    v6 = a1->f0x24c_32;
    if (v6 != 0) {
        v7 = v6;
        do {
            v8 = v7 << 3;
            sub_144526140(((struct s_140167c10_0 *)(*(uint64_u *)(a1->f0x250_64 + v8 - 8))));
            v9 = ((struct s_1445261b0_0 *)(*(ptr_u *)(a1->f0x250_64 + v8 - 8)));
            if (v9 != NULL) {
                sub_1445261b0(v9);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 8);
            }
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    a1->f0x24c_32 = 0;
    v10 = a1->f0x250_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x248_32 = 0;
    *(uint128_t *)&a1->f0x250_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 616) = 0;
    a1->f0x278_8 = 0;
    sub_14154ef30(((struct class_146627d10 *)(a1))); return;
}

void class_1466279e0::dtor()
{
    uint32_t v1, v6;
    uint64_t v2, v3, v4, v5, v7, v8, v11, v13, v14, v15;
    struct s_144526140_0 *v9;
    struct s_1445261b0_0 *v10;
    void *v12;

    this->vt = ((struct class_1466279e0_vtbl *)((void *)&g_1466279e0));
    v1 = this->f0x23c_32;
    if (v1 != 0) {
        v2 = v1;
        for (;;) {
            v3 = *(uint64_u *)(this->f0x240_64 + (v2 << 3) - 8);
            if (v3 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 64);
            }
            v4 = v2 - 1;
            if (v2 == 1) break;
            v2 = v4;
        }
    }
    this->f0x23c_32 = 0;
    v5 = this->f0x240_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x240_64 = 0;
    this->f0x238_32 = 0;
    v6 = this->f0x24c_32;
    if (v6 != 0) {
        v7 = v6;
        for (;;) {
            v8 = v7 << 3;
            v9 = ((struct s_140167c10_0 *)(*(ptr_u *)(this->f0x250_64 + v8 - 8)));
            sub_144526140(v9);
            v10 = ((struct s_1445261b0_0 *)(*(ptr_u *)(this->f0x250_64 + v8 - 8)));
            if (v10 != NULL) {
                sub_1445261b0(v10);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 8);
            }
            v11 = v7 - 1;
            if (v7 == 1) break;
            v7 = v11;
        }
    }
    this->f0x24c_32 = 0;
    v12 = ((char *)((void *)this)) + 584;
    v13 = this->f0x250_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    this->f0x23c_32 = 0;
    *(uint128_u *)v12 = 0;
    v14 = this->f0x240_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    this->f0x238_32 = 0;
    this->f0x240_64 = 0;
    this->f0x1a4_32 = 0;
    v15 = this->f0x1a8_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    this->f0x1a0_32 = 0;
    this->f0x1a8_64 = 0;
    ((struct class_146307460 *)((struct class_146307460 *)this))->dtor(); return;
}
