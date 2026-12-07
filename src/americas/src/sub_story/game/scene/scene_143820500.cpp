#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143820500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_141079dd0.h"
#include "americas/src/sub_story/game/peds/peds_142e57140.h"
#include "americas/src/sub_story/game/peds/peds_142e57150.h"
#include "americas/src/sub_story/game/peds/peds_142e57160.h"
#include "americas/src/sub_story/game/text/text_142e57170.h"
#include "americas/src/sub_story/game/peds/peds_14381aeb0.h"
#include "americas/src/sub_story/game/peds/peds_14381aef0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/text/text_1458b3160.h"
#include "americas/src/sub_story/game/peds/peds_1458c0360.h"
#include "americas/src/sub_story/game/peds/peds_1458c7b80.h"
#include "americas/src/sub_story/game/peds/peds_1458c7be0.h"

struct class_146511f80 *class_146511f80::ctor(uint64_t a2)
{
    struct class_146511f80 *self = this;
    struct s_143820500_38 *v1;
    uint32_t v2, v12, v16, v24, v34;
    void *v3, *v7, *v13, *v19, *v25, *v29, *v35, *v39;
    struct s_143820500_39 *v4;
    uint64_t v5, v6, v8, v9, v10, v15, v17, v18, v20, v21, v22, v27, v28, v30, v31, v32, v37, v38, v40,
        v41, v42;
    struct s_143820500_40 *v11;
    struct s_143820500_41 *v14;
    struct s_143820500_42 *v23;
    struct s_143820500_43 *v26;
    struct s_143820500_44 *v33;
    struct s_143820500_45 *v36;

    ((struct class_146511e90 *)((struct class_146511e90 *)self))->ctor(((void *)(a2)));
    self->vt = ((struct class_146511f80_vtbl *)((void *)&g_146511f80));
    ((struct class_14638be70 *)((struct class_14638be70 *)&self->f0x10_64))->ctor();
    ((struct class_14638be80 *)((struct class_14638be80 *)&self->f0x30_64))->ctor();
    ((struct class_14638be90 *)((struct class_14638be90 *)&self->f0x50_64))->ctor();
    ((struct class_14638bea0 *)((struct class_14638bea0 *)&self->f0x70_64))->ctor();
    self->f0x98_64 = 6;
    if (__builtin_expect(!!(*(int32_u *)&g_148fe6b40 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_148fe6b40);
        if (*(uint32_u *)&g_148fe6b40 == -1) {
            ((struct class_14638be70 *)((struct class_14638be70 *)&g_148fe6b20))->ctor();
            sub_1455db934(&g_148fe6b40);
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_148fe6b68 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_148fe6b68);
        if (*(uint32_u *)&g_148fe6b68 == -1) {
            ((struct class_14638be80 *)((struct class_14638be80 *)&g_148fe6b48))->ctor();
            sub_1455db934(&g_148fe6b68);
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_148fe6b90 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_148fe6b90);
        if (*(uint32_u *)&g_148fe6b90 == -1) {
            ((struct class_14638be90 *)((struct class_14638be90 *)&g_148fe6b70))->ctor();
            sub_1455db934(&g_148fe6b90);
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_148fe6bc0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_148fe6bc0);
        if (*(uint32_u *)&g_148fe6bc0 == -1) {
            ((struct class_14638bea0 *)((struct class_14638bea0 *)&g_148fe6b98))->ctor();
            sub_1455db934(&g_148fe6bc0);
        }
    }
    v1 = (struct s_143820500_38 *)sub_1450486d0(*(uint64_u *)(self->f0x8_64 + 8));
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        v3 = (void *)&g_148fe6b20;
    } else {
        v4 = (struct s_143820500_39 *)v1->f0x8_64;
        v5 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
        for (;;) {
            v6 = ((uint64_t)v4->f0x0_32 << 32) | v4->f0x4_32;
            if (v6 == 0x4591a141) break;
            if (v5 == 40) {
                v3 = (void *)&g_148fe6b20;
                goto L_b11;
            }
            v4 = ((struct s_14381aef0_36 *)(((char *)((void *)v4)) + 40));
            v5 = v5 - 40;
        }
        v7 = (void *)v4->f0x18_64;
        if (v7 == NULL) {
            v3 = (void *)&g_148fe6b20;
        } else {
            v8 = VCALL(v7, 1)(v7, v6);
            v9 = v4->f0x18_64;
            v3 = (void *)(v8 != *(uint64_u *)&g_146bcae10 ? (uint64_t)&g_148fe6b20 : (v9 == 0 ? (uint64_t)&g_148fe6b20 : v9));
        }
    }
L_b11:
    v10 = VCALL(&self->f0x10_64, 1)(((char *)((void *)self)) + 16);
    sub_14107a070(v3, ((struct class_14659e650 *)(VCALL(v3, 1)(v3))), 0, ((char *)((void *)self)) + 16, v10);
    v11 = (struct s_143820500_40 *)sub_1450486d0(*(uint64_u *)(self->f0x8_64 + 8));
    v12 = v11->f0x4_32;
    if (v12 == 0) {
        v13 = (void *)&g_148fe6b48;
    } else {
        v14 = (struct s_143820500_41 *)v11->f0x8_64;
        v15 = ((uint64_t)v12 << 3) + ((uint64_t)v12 << 5);
        for (;;) {
            v16 = v14->f0x0_32;
            v17 = (uint64_t)v16 << 32;
            v18 = ((uint64_t)v16 << 32) | v14->f0x4_32;
            if (v18 == 0xfdffbe30) break;
            if (v15 == 40) {
                v13 = (void *)&g_148fe6b48;
                goto L_b18;
            }
            v14 = ((struct s_14381aef0_36 *)(((char *)((void *)v14)) + 40));
            v15 = v15 - 40;
        }
        v19 = (void *)v14->f0x18_64;
        if (v19 == NULL) {
            v13 = (void *)&g_148fe6b48;
        } else {
            v20 = VCALL(v19, 1)(v19, v17, v18);
            v21 = v14->f0x18_64;
            v13 = (void *)(v20 != *(uint64_u *)&g_146bcae48 ? (uint64_t)&g_148fe6b48 : (v21 == 0 ? (uint64_t)&g_148fe6b48 : v21));
        }
    }
L_b18:
    v22 = VCALL(&self->f0x30_64, 1)(((char *)((void *)self)) + 48);
    sub_14107a070(v13, ((struct class_14659e650 *)(VCALL(v13, 1)(v13))), 0, ((char *)((void *)self)) + 48, v22);
    v23 = (struct s_143820500_42 *)sub_1450486d0(*(uint64_u *)(self->f0x8_64 + 8));
    v24 = v23->f0x4_32;
    if (v24 == 0) {
        v25 = (void *)&g_148fe6b70;
    } else {
        v26 = (struct s_143820500_43 *)v23->f0x8_64;
        v27 = ((uint64_t)v24 << 3) + ((uint64_t)v24 << 5);
        for (;;) {
            v28 = ((uint64_t)v26->f0x0_32 << 32) | v26->f0x4_32;
            if (v28 == 0x3f4bb8cc) break;
            if (v27 == 40) {
                v25 = (void *)&g_148fe6b70;
                goto L_b25;
            }
            v26 = ((struct s_14381aef0_36 *)(((char *)((void *)v26)) + 40));
            v27 = v27 - 40;
        }
        v29 = (void *)v26->f0x18_64;
        if (v29 == NULL) {
            v25 = (void *)&g_148fe6b70;
        } else {
            v30 = VCALL(v29, 1)(v29, v28);
            v31 = v26->f0x18_64;
            v25 = (void *)(v30 != *(uint64_u *)&g_146bcae78 ? (uint64_t)&g_148fe6b70 : (v31 == 0 ? (uint64_t)&g_148fe6b70 : v31));
        }
    }
L_b25:
    v32 = VCALL(&self->f0x50_64, 1)(((char *)((void *)self)) + 80);
    sub_14107a070(v25, ((struct class_14659e650 *)(VCALL(v25, 1)(v25))), 0, ((char *)((void *)self)) + 80, v32);
    v33 = (struct s_143820500_44 *)sub_1450486d0(*(uint64_u *)(self->f0x8_64 + 8));
    v34 = v33->f0x4_32;
    if (v34 == 0) {
        v35 = (void *)&g_148fe6b98;
    } else {
        v36 = (struct s_143820500_45 *)v33->f0x8_64;
        v37 = ((uint64_t)v34 << 3) + ((uint64_t)v34 << 5);
        for (;;) {
            v38 = ((uint64_t)v36->f0x0_32 << 32) | v36->f0x4_32;
            if (v38 == 0xcb2448c6) break;
            if (v37 == 40) {
                v35 = (void *)&g_148fe6b98;
                goto L_b32;
            }
            v36 = ((struct s_14381aef0_36 *)(((char *)((void *)v36)) + 40));
            v37 = v37 - 40;
        }
        v39 = (void *)v36->f0x18_64;
        if (v39 == NULL) {
            v35 = (void *)&g_148fe6b98;
        } else {
            v40 = VCALL(v39, 1)(v39, v38);
            v41 = v36->f0x18_64;
            v35 = (void *)(v40 != *(uint64_u *)&g_146bcaea8 ? (uint64_t)&g_148fe6b98 : (v41 == 0 ? (uint64_t)&g_148fe6b98 : v41));
        }
    }
L_b32:
    v42 = VCALL(&self->f0x70_64, 1)(((char *)((void *)self)) + 112);
    sub_14107a070(v35, ((struct class_14659e650 *)(VCALL(v35, 1)(v35))), 0, ((char *)((void *)self)) + 112, v42);
    return self;
}

int8_t class_146511f80__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x5593f2be) | (a2 == 0x2db911e1);
}

void *class_146511f80__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x2db911e1;
    return a2;
}

struct class_146511f80 *class_146511f80::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146511f80_vtbl *)((void *)&g_146511f80));
    this->f0x98_64 = 6;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 216);
    }
    return this;
}
