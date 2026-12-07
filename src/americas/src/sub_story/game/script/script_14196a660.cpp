#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14196a660.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/camera/camera_140807870.h"
#include "americas/src/sub_story/game/task/ai_140ac4610.h"
#include "americas/src/sub_story/game/task/ai_140ac4660.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140db62b0.h"
#include "americas/src/sub_story/game/script/script_14154ef30.h"
#include "americas/src/sub_story/game/animation/animation_1418e4060.h"
#include "americas/src/sub_story/game/script/script_1420859e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/renderer/renderer_14551fc00.h"

void sub_14196a660(struct s_14196a660_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4;
    void *v3, *v5, *v7;
    uint32_t v6;

    if (a1->f0x544_32 <= a2) {
        return;
    }
    v1 = a2;
    if (a1->f0x564_32 != 0) {
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)(a1->f0x568_64 + (v2 << 3));
            VCALL(v3, 15)(v3, *(uint64_u *)(a1->f0x548_64 + (v1 << 3)));
            v2 = v2 + 1;
            if (v2 >= a1->f0x564_32) break;
        }
    }
    v4 = v1 << 3;
    sub_14196a880(((struct s_14196a880_0 *)(*(uint64_u *)(a1->f0x548_64 + v4))));
    v5 = *(ptr_u *)(a1->f0x548_64 + v4);
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
    }
    v6 = a1->f0x544_32 - 1;
    if (v6 != a2) {
        v7 = (void *)a1->f0x548_64;
        *(uint64_u *)(((char *)(v7)) + v4) = *(uint64_u *)(((char *)(v7)) + ((uint64_t)v6 << 3));
        v1 = a1->f0x544_32 - 1;
    }
    a1->f0x544_32 = v1;
    return;
}

struct class_146627c40 *class_146627c40::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void class_146627c40::dtor()
{
    uint64_t v1, v2, v3, v5, v9, v10;
    uint32_t v4, v6;
    struct s_14196a750_32 *v7, *v8;

    this->vt = ((struct class_146627c40_vtbl *)((void *)&g_146627c40));
    v1 = this->f0x500_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x500_64 = 0;
    this->f0x508_32 = 0;
    v2 = this->f0x4f0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x4f0_64 = 0;
    this->f0x4f8_32 = 0;
    v3 = this->f0x4e0_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x4e0_64 = 0;
    this->f0x4e8_32 = 0;
    v4 = this->f0x4d0_32;
    if (v4 != 0) {
        v5 = 0;
        v6 = v4;
        do {
            v7 = ((struct s_14196a750_32 *)(*(ptr_u *)(this->f0x4c8_64 + (v5 << 3))));
            if (v7 == NULL) goto continue_b9;
            do {
                v8 = (struct s_14196a750_32 *)v7->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 24);
                v7 = v8;
            } while (v7 != NULL);
            v6 = this->f0x4d0_32;
        continue_b9:
            v5 = v5 + 1;
        } while (v5 < v6);
    }
    v9 = this->f0x4c8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x4c8_64 = 0;
    this->f0x4d8_32 = 0;
    this->f0x4d0_32 = 0;
    this->f0x6c_32 = 0;
    v10 = this->f0x70_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    ((struct class_146307460 *)((struct class_146307460 *)this))->dtor(); return;
}

void sub_14196a880(struct s_14196a880_0 *a1)
{
    struct s_14196a880_32 *v1;
    uint64_t v2, v4, v6, v12, v15;
    uint32_t v3, v7, v10, v11, v13;
    struct s_14196a880_33 *v5;
    struct s_14196a880_34 *v8;
    struct s_14196a880_35 *v9;
    void *v14;
    struct s_14196a880_36 *v16, *v17;
    uint32_t local_34;

    sub_1420859e0(((struct s_140ac46a0_0 *)(*(uint64_u *)&g_149e25fc8)), a1);
    sub_140bf2610(((struct s_140bf2610_0 *)(((char *)((void *)a1)) + 104)));
    v1 = (struct s_14196a880_32 *)a1->f0x4a0_64;
    if (v1->f0x24_16 != 0) {
        v2 = 0;
        do {
            sub_144dd3330(((void *)(*(uint32_u *)(((char *)((void *)v1)) + v2 * 12 + 40))), &local_34);
            v3 = local_34;
            v4 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v3, 105)));
            v5 = (struct s_14196a880_33 *)a1->f0x4a8_64;
            v6 = sub_14551fc00(v5->f0x664_32, ((void *)(v5->f0x668_64)), ((void *)(v4)));
            v7 = a1->f0x4d0_32;
            if (v7 == 0) goto continue_b12;
            v8 = ((struct s_14196a880_34 *)(*(ptr_u *)(a1->f0x4c8_64 + ((uint64_t)((uint32_t)v6 % v7) << 3))));
            for (; v8 != NULL; v8 = ((struct s_14196a880_34 *)(v8->f0x10_64))) {
                if (v6 != v8->f0x0_64) continue;
                v9 = (struct s_14196a880_35 *)v8->f0x8_64;
                if (v9 == NULL) break;
                if (v9->f0x63_8 != 0 || v9->f0x61_8 != 0 || v9->f0x62_8 != 0) break;
                ((uint64_t (*)(FD_ANYARGS))sub_1401272f0)(v9, 0);
                break;
            }
        continue_b12:
            v1 = (struct s_14196a880_32 *)a1->f0x4a0_64;
            v2 = v2 + 1;
        } while (v2 < v1->f0x24_16);
    }
    v10 = a1->f0x4d0_32;
    if (v10 != 0) {
        v11 = a1->f0x4d8_32;
        if (v11 != 0) {
            v12 = 0;
            v13 = v11;
            do {
                v14 = (void *)a1->f0x4c8_64;
                v15 = v12 << 3;
                v16 = ((struct s_14196a880_36 *)(*(ptr_u *)(((char *)(v14)) + v15)));
                if (v16 == NULL) goto continue_b19;
                do {
                    v17 = (struct s_14196a880_36 *)v16->f0x10_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 24);
                    v13 = v13 - 1;
                    v16 = v17;
                } while (v16 != NULL);
                v14 = (void *)a1->f0x4c8_64;
            continue_b19:
                *(uint64_u *)(((char *)(v14)) + v15) = 0;
                v12 = v12 + 1;
            } while (v12 < v10 && v13 != 0);
        }
    }
    a1->f0x4d8_32 = 0;
    if (a1->f0x4ea_16 != 0) {
        memset(((void *)(a1->f0x4e0_64)), 0, (uint32_t)a1->f0x4e8_16 << 2);
    }
    if (a1->f0x4fa_16 != 0) {
        memset(((void *)(a1->f0x4f0_64)), 0, (uint32_t)a1->f0x4f8_16 << 2);
    }
    if (a1->f0x50a_16 != 0) {
        memset(((void *)(a1->f0x500_64)), 0, (uint32_t)a1->f0x508_16 << 2);
    }
    a1->f0x4c0_64 = 0;
    *(v256_u *)&a1->f0x4a0_64 = v256(0, 0, 0, 0);
    sub_14154ef30(((struct class_146627d10 *)(a1))); return;
}
