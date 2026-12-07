#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1431c2d20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/text/text_140428a80.h"
#include "americas/src/sub_story/game/script/script_1416a9050.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1431c2d20(uint64_t a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (a2 == 0) {
        return;
    }
    v1 = (uint64_t)((uint32_t)a2 << 4) * 5;
    v2 = 0;
    do {
        sub_1431c3060(((struct s_1431c3060_0 *)(a1 + v2)));
        v2 = v2 + 80;
    } while (v1 != v2);
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}

void sub_1431c2d70(struct s_1431c2d70_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v9, *v10, *v12, *v13, *v15, *v16, *v18, *v19, *v21, *v22;
    uint64_t v8, v11, v14, v17, v20, v23;

    v1 = (void *)a1->f0x28_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a1->f0x28_64 = 0;
    }
    v2 = (void *)a1->f0x58_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
        a1->f0x58_64 = 0;
    }
    v3 = (void *)a1->f0x88_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
        a1->f0x88_64 = 0;
    }
    v4 = (void *)a1->f0xb8_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
        a1->f0xb8_64 = 0;
    }
    v5 = (void *)a1->f0xe8_64;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
        a1->f0xe8_64 = 0;
    }
    v6 = (void *)a1->f0x118_64;
    if (v6 != NULL) {
        VCALL(v6, 0)(v6, 1);
        a1->f0x118_64 = 0;
    }
    v7 = (void *)a1->f0x110_64;
    if (v7 != NULL) {
        VCALL(v7, 0)(v7, 1);
    }
    if (a1->f0x10a_16 != 0) {
        v8 = a1->f0x100_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    v9 = (void *)a1->f0xe8_64;
    if (v9 != NULL) {
        VCALL(v9, 0)(v9, 1);
        a1->f0xe8_64 = 0;
    }
    v10 = (void *)a1->f0xe0_64;
    if (v10 != NULL) {
        VCALL(v10, 0)(v10, 1);
    }
    if (a1->f0xda_16 != 0) {
        v11 = a1->f0xd0_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    v12 = (void *)a1->f0xb8_64;
    if (v12 != NULL) {
        VCALL(v12, 0)(v12, 1);
        a1->f0xb8_64 = 0;
    }
    v13 = (void *)a1->f0xb0_64;
    if (v13 != NULL) {
        VCALL(v13, 0)(v13, 1);
    }
    if (a1->f0xaa_16 != 0) {
        v14 = a1->f0xa0_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    v15 = (void *)a1->f0x88_64;
    if (v15 != NULL) {
        VCALL(v15, 0)(v15, 1);
        a1->f0x88_64 = 0;
    }
    v16 = (void *)a1->f0x80_64;
    if (v16 != NULL) {
        VCALL(v16, 0)(v16, 1);
    }
    if (a1->f0x7a_16 != 0) {
        v17 = a1->f0x70_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    v18 = (void *)a1->f0x58_64;
    if (v18 != NULL) {
        VCALL(v18, 0)(v18, 1);
        a1->f0x58_64 = 0;
    }
    v19 = (void *)a1->f0x50_64;
    if (v19 != NULL) {
        VCALL(v19, 0)(v19, 1);
    }
    if (a1->f0x4a_16 != 0) {
        v20 = a1->f0x40_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
    }
    v21 = (void *)a1->f0x28_64;
    if (v21 != NULL) {
        VCALL(v21, 0)(v21, 1);
        a1->f0x28_64 = 0;
    }
    v22 = (void *)a1->f0x20_64;
    if (v22 != NULL) {
        VCALL(v22, 0)(v22, 1);
    }
    if (a1->f0x1a_16 != 0) {
        v23 = a1->f0x10_64;
        if (v23 != 0) {
            sub_144d9c130(v23); return;
        }
    }
    return;
}

struct class_1463d3850 *class_1463d3850::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

int8_t class_1463d3850__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x44e21c90) | (a2 == 0x3f11e177);
}

void *sub_1431c3040(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x3f11e177;
    return a2;
}

struct class_14659e650 *class_1463d3850__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146acb758));
}

void sub_1431c3060(struct s_1431c3060_0 *a1)
{
    struct s_1431c2d70_0 *v1;
    void *v2;
    uint64_t v3, v4, v5, v6;

    v1 = (struct s_1431c2d70_0 *)a1->f0x20_64;
    if (v1 != NULL) {
        sub_1431c2d70(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
    }
    v2 = (void *)a1->f0x40_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    if (a1->f0x3b_8 >= 2) {
        v3 = a1->f0x48_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    v4 = a1->f0x28_64;
    if (v4 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4 - 8, 8);
    }
    v5 = a1->f0x30_64;
    if (v5 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5 - 8, 8);
    }
    v6 = a1->f0x0_64;
    if (v6 == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v6 - 8, 8); return;
}
