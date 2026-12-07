#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1414c1400.h"
#include "americas/src/sub_story/game/script/script_140650680.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/peds/peds_1414c1490.h"
#include "americas/src/sub_story/game/peds/peds_1414c14b0.h"

void sub_1414c1400(struct s_1414c1410_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    sub_1414c1410(a1, a2, a3, a4, a5); return;
}

void sub_1414c1410(struct s_1414c1410_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_1414c1410_32 *v1;
    uint64_t v2;

    v1 = (struct s_1414c1410_32 *)a5;
    sub_1414c1490(((struct s_1414c1490_0 *)(a1)), ((void *)(a2)), v1->f0x0_64);
    a1->f0x12c_32 = a3;
    if ((int8_t)v1->f0x4_8 < 0) {
        v2 = ((struct class_1461ab6c0 *)((struct class_1461ab6c0 *)a1))->vf11();
        memcpy(((char *)((void *)a1)) + 280, a4, v2 < 8 ? v2 : 8); return;
    }
    sub_1414c14b0(((struct s_1414c14b0_0 *)(a1)), a4);
    a1->f0x120_64 = (uint64_t)a4;
    return;
}
