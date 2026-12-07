#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140acdf90.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015a3e0.h"
#include "americas/src/sub_story/game/peds/peds_140ace090.h"

void sub_140acdf90(struct s_140acdf90_0 *a1, uint64_t a2, struct s_140acdf90_2 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    a3->f0x8_64 = a2;
    ((struct class_146560900 *)((struct class_146560900 *)a3))->vf1();
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a3);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    return;
}

void class_146560900::vf1()
{
    if ((*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 164) & 0xfffe) != 0x7ffe) {
        sub_140ace000(this); return;
    }
    return;
}

void sub_140ace000(struct s_140ace000_0 *a1)
{
    void *v1;

    if (a1->f0x10_8 == 0) {
        v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        if ((*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + 32) + 84) & 4) == 0) {
            sub_140ace090(((struct s_140ace090_0 *)(*(uint64_u *)&g_14a922bd0)), ((struct s_1400016d0_33 *)(v1)));
        }
        a1->f0x10_8 = 1;
    }
    return;
}
