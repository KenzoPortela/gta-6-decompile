#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1401626e0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/peds/peds_145a77ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8a9a0.h"

uint64_t sub_1401626e0(struct s_1401626e0_0 *a1, struct s_1401626e0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    v4 = ((struct class_1465a3b80 *)((struct class_1465a3b80 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return v4;
}

uint64_t class_1465a3b80::vf2()
{
    struct s_140162730_32 *v1, *v2;

    v1 = (struct s_140162730_32 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_145a8a9a0(((struct class_1462f97e0 *)(v1)), ((void *)(this->f0x8_64 & 0xfffffffffffffff0)));
        v1 = (struct s_140162730_32 *)sub_145a77ad0(((char *)((void *)this)) + 16);
        v2 = (struct s_140162730_32 *)this->f0x10_64;
        if (v2 != NULL) {
            v1 = (struct s_140162730_32 *)VCALL(v2, 0)(v2, 1);
        }
        this->f0x10_64 = 0;
    }
    return (uint64_t)v1;
}
