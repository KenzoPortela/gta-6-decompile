#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1413b6750.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"

uint64_t sub_1413b6750(struct s_1413b6750_0 *a1, uint64_t a2, struct s_1413b6750_2 *a3)
{
    struct s_1413b67a0_16 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;

    a3->f0x8_64 = a2;
    v1 = (struct s_1413b67a0_16 *)((struct class_146528e70 *)((struct class_146528e70 *)a3))->vf1();
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = (struct s_1413b67a0_16 *)((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
    }
    return (uint64_t)v1;
}

struct s_1401329f0_0 *class_146528e70::vf1()
{
    struct s_1413b67a0_16 *v1;

    v1 = (struct s_1413b67a0_16 *)(this->f0x8_64 & 0xfffffffffffffff0);
    v1->f0x100_8 = v1->f0x100_8 | 1;
    return v1;
}
