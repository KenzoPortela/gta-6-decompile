#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a9050.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/text/text_140428a80.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/scene/scene_1431c2d20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1463d5c40::dtor()
{
    void *v1, *v3, *v30, *v35;
    struct s_1416a9050_32 *v2;
    uint64_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v29, v31, v34, v36;
    struct s_1431c2d70_0 *v5;
    uint8_t v27, v28, v32, v33;

    this->vt = ((struct class_1463d5c40_vtbl *)((void *)&g_1463d5c40));
    v1 = (void *)this->f0x1a0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (struct s_1416a9050_32 *)this->f0x88_64;
    if (v2 != NULL) {
        sub_1431c2d20(v2->f0x0_64, v2->f0xa_16);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 32);
    }
    v3 = (void *)this->f0x48_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    v4 = this->f0x50_64;
    if (v4 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
    }
    v5 = (struct s_1431c2d70_0 *)this->f0x60_64;
    if (v5 != NULL) {
        sub_1431c2d70(v5);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 32);
    }
    v6 = this->f0x90_64;
    if (v6 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 8);
    }
    v7 = this->f0x98_64;
    if (v7 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7 - 8, 8);
    }
    v8 = this->f0xa0_64;
    if (v8 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8 - 8, 8);
    }
    v9 = this->f0xa8_64;
    if (v9 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9 - 8, 8);
    }
    v10 = this->f0xb0_64;
    if (v10 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v10 - 8, 8);
    }
    v11 = this->f0xb8_64;
    if (v11 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v11 - 8, 8);
    }
    v12 = this->f0xc0_64;
    if (v12 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v12 - 8, 8);
    }
    v13 = this->f0xc8_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    v14 = this->f0xd0_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    v15 = this->f0xd8_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    v16 = this->f0xe0_64;
    if (v16 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v16 - 8, 8);
    }
    v17 = this->f0xe8_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    v18 = this->f0xf0_64;
    if (v18 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v18 - 8, 8);
    }
    v19 = this->f0xf8_64;
    if (v19 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v19 - 8, 8);
    }
    v20 = this->f0x100_64;
    if (v20 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v20 - 8, 8);
    }
    v21 = this->f0x108_64;
    if (v21 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v21 - 8, 8);
    }
    v22 = this->f0x110_64;
    if (v22 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v22 - 8, 8);
    }
    v23 = this->f0x118_64;
    if (v23 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v23 - 8, 8);
    }
    v24 = this->f0x120_64;
    if (v24 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v24 - 8, 8);
    }
    v25 = this->f0x128_64;
    if (v25 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v25 - 8, 8);
    }
    v26 = this->f0x140_64;
    if (v26 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v26 - 8, 8,   &v26);
    }
    v27 = this->f0x15b_8;
    v28 = v27;
    if (v27 != 0) {
        v29 = 0;
        for (;;) {
            v30 = *(ptr_u *)(this->f0x130_64 + (v29 << 3));
            if (v30 != NULL) {
                VCALL(v30, 0)(v30, 1);
                v28 = this->f0x15b_8;
            }
            v29 = v29 + 1;
            if (v29 >= v28) break;
        }
    }
    v31 = this->f0x130_64;
    if (v31 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v31,   &v31);
    }
    v32 = this->f0x15c_8;
    v33 = v32;
    if (v32 != 0) {
        v34 = 0;
        for (;;) {
            v35 = *(ptr_u *)(this->f0x138_64 + (v34 << 3));
            if (v35 != NULL) {
                VCALL(v35, 0)(v35, 1);
                v33 = this->f0x15c_8;
            }
            v34 = v34 + 1;
            if (v34 >= v33) break;
        }
    }
    v36 = this->f0x138_64;
    if (v36 != 0) {
        sub_144d9c130(v36);
    }
    ((struct class_1463d3850 *)((struct class_1463d3850 *)this))->dtor(); return;
}

void class_1463d3850::dtor()
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_1463d3850_vtbl *)((void *)&g_1463d3850));
    v1 = this->f0x10_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1 - 8, 8);
    }
    v2 = this->f0x20_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2 - 8, 8);
    }
    if (__builtin_expect(!!(this->f0x2e_8 > 1), 0)) {
        v3 = this->f0x18_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}
