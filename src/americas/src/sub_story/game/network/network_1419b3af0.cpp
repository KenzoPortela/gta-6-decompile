#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419b3af0.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/physics/physics_141981510.h"
#include "americas/src/sub_story/game/network/network_1419b3c10.h"

void sub_1419b3af0(struct s_1419b3af0_0 *a1, struct s_1419b3af0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    ((struct class_146302e50 *)((struct class_146302e50 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}

void class_146302e50::vf2()
{
    sub_1419b3c10(((struct s_1400aec80_1 *)(((char *)((void *)this)) + 16))); return;
}
