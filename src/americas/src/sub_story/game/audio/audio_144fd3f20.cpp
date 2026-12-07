#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144fd3f20.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_140117a30.h"
#include "americas/src/sub_story/game/audio/audio_140126e10.h"
#include "americas/src/sub_story/game/audio/audio_140126f60.h"
#include "americas/src/sub_story/game/audio/audio_140127200.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/audio/audio_140193c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_140c40e40.h"
#include "americas/src/sub_story/game/audio/audio_1411b0bc0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/audio/audio_144fc4550.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd4560.h"
#include "americas/src/sub_story/game/audio/audio_1451d3b90.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

int32_t sub_144fd3f20(struct s_144fd3f20_0 *a1)
{
    uint64_t v1, v2, v3;
    uint32_t v4;

    v1 = *(uint64_u *)(a1->f0x0_64 + 184);
    if (__builtin_expect(!!(v1 != (uint64_t)class_1461da120__vf23), 0)) {
        if (v1 != (uint64_t)class_1461da2d0__vf23) {
            if (v1 != (uint64_t)sub_144e89130) {
                ((fn_t)v1)(a1);
            }
        } else {
            class_1461da2d0__vf23((struct class_1461da2d0 *)a1);
        }
    } else {
        class_1461da120__vf23((struct class_1461da120 *)a1);
    }
    v2 = sub_144fd4020(a1);
    v3 = *(uint64_u *)(a1->f0x0_64 + 192);
    if (__builtin_expect(!!(v3 != (uint64_t)class_1461da120__vf24), 0)) {
        if (v3 == (uint64_t)sub_145955790) {
            return v2;
        }
        ((fn_t)v3)(a1);
        v4 = v2;
    } else {
        class_1461da120__vf24((struct class_1461da120 *)a1);
        v4 = v2;
    }
    return (uint64_t)v4;
}

uint64_t class_1461da120__vf23(struct class_1461da120 *self)
{
    void *v1;
    uint64_t v2;
    struct s_144fd3fc0_32 *v3;
    struct s_144fd3fc0_33 *v4;

    v1 = ((char *)((void *)self)) + 720;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = sub_140126e10(((struct s_1400552e0_1 *)(*(uint64_u *)self->f0x78_64)));
    self->f0x358_32 = v2;
    v3 = (struct s_144fd3fc0_32 *)self->f0x318_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v3->f0x40_16 = v2;
    }
    v4 = (struct s_144fd3fc0_33 *)self->f0x330_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v4->f0x40_16 = v2;
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

int32_t sub_144fd4020(struct s_144fd4020_0 *a1)
{
    uint32_t v1, v2, v3, v4;

    if (a1->f0x63_8 == 1) {
        ((uint64_t (*)(FD_ANYARGS))sub_1401272f0)(a1, 0);
    }
    v1 = a1->f0x54_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        sub_140127320(a1, 1);
        v2 = a1->f0x54_32;
    } else {
        v2 = v1;
    }
    if (v2 == 1) {
        if (a1->f0x60_8 == 0 && a1->f0x62_8 != 1) goto L_b5;
        sub_1411b0bc0(a1, 2);
        v2 = a1->f0x54_32;
    }
    if (__builtin_expect(!!(v2 == 2), 0)) {
        sub_1401276e0(a1);
        v2 = a1->f0x54_32;
    }
    if (v2 == 3) {
        if (a1->f0x61_8 == 1) {
            sub_140c40e40(a1, ((char *)((void *)a1)) + 80);
        }
        if (a1->f0x62_8 == 1) {
            sub_140364940(a1);
        }
    }
L_b5:
    v3 = a1->f0x54_32;
    if (v3 == 4) {
        sub_140127220(a1);
        v4 = a1->f0x54_32;
    } else {
        v4 = v3;
    }
    if (v4 == 5) {
        sub_144fd4150(a1);
        v4 = a1->f0x54_32;
    }
    return v4;
}

uint64_t class_1461da2d0__vf23(struct class_1461da2d0 *self)
{
    void *v1;
    uint64_t v2;
    struct s_144fd4100_32 *v3;

    v1 = ((char *)((void *)self)) + 440;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = sub_140126e10(((struct s_1400552e0_1 *)(*(uint64_u *)self->f0x78_64)));
    self->f0xd0_32 = v2;
    v3 = (struct s_144fd4100_32 *)self->f0xc8_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v3->f0x40_16 = v2;
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

void sub_144fd4150(struct s_144fd4150_0 *a1)
{
    uint64_t v1, v2, v3;

    v1 = *(uint64_u *)(a1->f0x0_64 + 88);
    if (v1 != (uint64_t)class_1461da120__vf11) {
        v2 = ((fn_t)v1)(a1);
    } else {
        v2 = class_1461da120__vf11((struct class_1461da120 *)a1);
    }
    if (__builtin_expect(!!((uint32_t)v2 == 0), 0)) {
        return;
    }
    if ((uint32_t)v2 != 1) {
        v3 = 5;
    } else {
        v3 = 7;
    }
    sub_140127320(a1, v3); return;
}

int32_t class_1461da120__vf24(struct class_1461da120 *self)
{
    uint32_t v1, v48;
    struct class_1462b03e0 *v2;
    uint128_t v3, v5, v6, v13, v15, v16, v18, v20, v24, v26, v27, v29, v31, v34, v36, v37, v39, v41, v42,
        v44, v46, v47;
    float v4, v14, v19, v25, v30, v35, v40, v45;
    struct s_144fd4560_0 *v7;
    uint64_t v8, v9, v17, v28;
    uint8_t v10, v22, v32;
    bool v11;
    struct class_1462b03e0 *v12;
    void *v21;
    struct class_1462b03e0 *v23;
    struct class_1462b03e0 *v33;
    struct class_1462b03e0 *v38;
    struct class_1462b03e0 *v43;
    uint8_t local_f8[176];

    v1 = self->f0x98_32;
    if (self->f0x94_32 == 2) {
        if (v1 != 2) {
            v2 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v3 = ((struct class_1461da120 *)(self))->vf17();
            v4 = (float)as_f64((uint64_t)v3);
            v5 = insert128(v3, as_u32(v4), 0, 32);
            v6 = ((struct class_1461da120 *)(self))->vf18();
            ((struct class_1462495d0 *)((struct class_1462495d0 *)local_f8))->ctor(*(uint32_u *)(self->f0x2f8_64 + 8), insert128(v6, as_u32((float)as_f64((uint64_t)v6)), 0, 32), v4);
            v2->vt->vf1(v2, local_f8, 0, v5);
            ((struct class_146209880 *)((struct class_146209880 *)local_f8))->dtor();
        }
        v7 = ((struct s_140240e40_0 *)(*(ptr_u *)&g_14ab5cdf8));
        v8 = *(uint64_u *)self->f0x78_64;
        v9 = ((uint64_t)(sub_140127200(v7)));
        v10 = self->f0x3a9_8;
        v11 = v8 == v9;
        if (v11) {
            if (v10 != 0) goto L_b7;
            v12 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v13 = ((struct class_1461da120 *)(self))->vf17();
            v14 = (float)as_f64((uint64_t)v13);
            v15 = insert128(v13, as_u32(v14), 0, 32);
            v16 = ((struct class_1461da120 *)(self))->vf18();
            ((struct class_146249eb0 *)((struct class_146249eb0 *)local_f8))->ctor(*(uint32_u *)(self->f0x2f8_64 + 8), insert128(v16, as_u32((float)as_f64((uint64_t)v16)), 0, 32), v14);
            v17 = (uint64_t)local_f8;
        } else {
            if (v10 == 0) goto L_b7;
            v12 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v18 = ((struct class_1461da120 *)(self))->vf17();
            v19 = (float)as_f64((uint64_t)v18);
            v15 = insert128(v18, as_u32(v19), 0, 32);
            v20 = ((struct class_1461da120 *)(self))->vf18();
            ((struct class_14624a320 *)((struct class_14624a320 *)local_f8))->ctor(*(uint32_u *)(self->f0x2f8_64 + 8), insert128(v20, as_u32((float)as_f64((uint64_t)v20)), 0, 32), v19);
            v17 = (uint64_t)local_f8;
        }
        v12->vt->vf1(v12, v17, 0, v15);
        ((struct class_146209880 *)((struct class_146209880 *)v17))->dtor();
    L_b7:
        v21 = *(ptr_u *)self->f0x78_64;
        v22 = *(uint8_t *)(((char *)(v21)) + 1545);
        if (__builtin_expect(!!(*(uint8_t *)(((char *)(v21)) + 1544) == 1), 0)) {
            if (v22 != 0 && self->f0x98_32 == 2) goto L_b9;
            v23 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v24 = ((struct class_1461da120 *)(self))->vf17();
            v25 = (float)as_f64((uint64_t)v24);
            v26 = insert128(v24, as_u32(v25), 0, 32);
            v27 = ((struct class_1461da120 *)(self))->vf18();
            ((struct class_14624a790 *)((struct class_14624a790 *)local_f8))->ctor(*(uint32_u *)(self->f0x2f8_64 + 8), insert128(v27, as_u32((float)as_f64((uint64_t)v27)), 0, 32), v25);
            v28 = (uint64_t)local_f8;
        } else {
            if (v22 == 0) goto L_b9;
            v23 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v29 = ((struct class_1461da120 *)(self))->vf17();
            v30 = (float)as_f64((uint64_t)v29);
            v26 = insert128(v29, as_u32(v30), 0, 32);
            v31 = ((struct class_1461da120 *)(self))->vf18();
            ((struct class_14624ac00 *)((struct class_14624ac00 *)local_f8))->ctor(*(uint32_u *)(self->f0x2f8_64 + 8), insert128(v31, as_u32((float)as_f64((uint64_t)v31)), 0, 32), v30);
            v28 = (uint64_t)local_f8;
        }
        v23->vt->vf1(v23, v28, 0, v26);
        ((struct class_146209880 *)((struct class_146209880 *)v28))->dtor();
    L_b9:
        v32 = v11;
    } else if (v1 == 2) {
        v33 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v34 = ((struct class_1461da120 *)(self))->vf17();
        v35 = (float)as_f64((uint64_t)v34);
        v36 = insert128(v34, as_u32(v35), 0, 32);
        v37 = ((struct class_1461da120 *)(self))->vf18();
        ((struct class_146249a40 *)((struct class_146249a40 *)local_f8))->ctor(*(uint32_u *)(self->f0x2f8_64 + 8), insert128(v37, as_u32((float)as_f64((uint64_t)v37)), 0, 32), v35);
        v33->vt->vf1(v33, local_f8, 0, v36);
        ((struct class_146209880 *)((struct class_146209880 *)local_f8))->dtor();
        if (self->f0x3a9_8 == 1) {
            v38 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v39 = ((struct class_1461da120 *)(self))->vf17();
            v40 = (float)as_f64((uint64_t)v39);
            v41 = insert128(v39, as_u32(v40), 0, 32);
            v42 = ((struct class_1461da120 *)(self))->vf18();
            ((struct class_14624a320 *)((struct class_14624a320 *)local_f8))->ctor(*(uint32_u *)(self->f0x2f8_64 + 8), insert128(v42, as_u32((float)as_f64((uint64_t)v42)), 0, 32), v40);
            v38->vt->vf1(v38, local_f8, 0, v41);
            ((struct class_146209880 *)((struct class_146209880 *)local_f8))->dtor();
        }
        if (*(uint8_t *)(*(uint64_u *)self->f0x78_64 + 1545) == 1) {
            v43 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v44 = ((struct class_1461da120 *)(self))->vf17();
            v45 = (float)as_f64((uint64_t)v44);
            v46 = insert128(v44, as_u32(v45), 0, 32);
            v47 = ((struct class_1461da120 *)(self))->vf18();
            ((struct class_14624ac00 *)((struct class_14624ac00 *)local_f8))->ctor(*(uint32_u *)(self->f0x2f8_64 + 8), insert128(v47, as_u32((float)as_f64((uint64_t)v47)), 0, 32), v45);
            v43->vt->vf1(v43, local_f8, 0, v46);
            ((struct class_146209880 *)((struct class_146209880 *)local_f8))->dtor();
            v32 = 0;
        } else {
            v32 = 0;
        }
    } else {
        v32 = 0;
    }
    self->f0x3a9_8 = v32;
    v48 = self->f0x94_32;
    self->f0x98_32 = v48;
    return v48;
}
