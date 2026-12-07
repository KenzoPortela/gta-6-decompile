#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145819830.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/control/control_141a1b170.h"
#include "americas/src/sub_story/game/task/ai_141a7a2e0.h"

uint64_t sub_145819830(struct s_145819830_0 *a1, uint64_t a2, struct s_145819830_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_1465449e0 *)((struct class_1465449e0 *)a3))->vf1();
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
    }
    return v1;
}

uint64_t class_1465449e0::vf1()
{
    return this->sub_141a7a2e0();
}
