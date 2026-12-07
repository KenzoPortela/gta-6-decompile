#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141801210.h"
#include "americas/src/sub_story/game/animation/animation_1403718a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"

void sub_141801210(struct class_146697800 *a1)
{
    struct s_141801210_32 *v1;

    a1->f0x104c_f32 = a1->f0x104c_f32 + a1->f0x40_f32;
    sub_1418012c0(a1);
    sub_141801280(a1);
    v1 = (struct s_141801210_32 *)a1->f0xf40_64;
    if (((v1 != NULL) & *(uint8_t *)(a1->f0x20_64 + 1841)) == 1) {
        v1->f0x504_32 = 0;
    }
    a1->f0xf78_64 = a1->f0xf78_64 & 0xfffffffedefffeff;
    return;
}

void sub_141801280(struct class_146697800 *a1)
{
    a1->f0x230_32 = 0;
    a1->f0x2d1_8 = 0;
    a1->f0x460_32 = 0;
    a1->f0x501_8 = 0;
    a1->f0x1088_32 = a1->f0x1088_32 & 0xfffffdfb;
    *(v256_u *)((void *)a1 + 3696) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 3728) = v256(0, 0, 0, 0);
    return;
}

void sub_1418012c0(struct class_146697800 *a1)
{
    uint8_t v1, v2;
    uint32_t v3, v4;
    bool v5;

    a1->f0x108c_8 = 0;
    v1 = a1->f0x60_8;
    if (v1 == 0) {
        if (a1->f0x230_32 == 0) {
            return;
        }
        v2 = 1;
    } else if (v1 == 1) {
        if (a1->f0x460_32 == 0) {
            return;
        }
        v2 = 2;
    } else {
        if (v1 != 2) {
            return;
        }
        v3 = a1->f0x460_32;
        v4 = a1->f0x230_32;
        v5 = v4 != 0;
        v2 = v5 ? (v5 ? (uint32_t)(uint8_t)(((v3 != 0) << 1) + 1) : 1) : 2;
        if ((v4 | v3) == 0) {
            return;
        }
    }
    a1->f0x108c_8 = v2;
    return;
}
