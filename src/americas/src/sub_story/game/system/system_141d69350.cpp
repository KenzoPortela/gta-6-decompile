#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141d69350.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_1405e0460.h"
#include "americas/src/sub_story/game/task/ai_1405e0540.h"
#include "americas/src/sub_story/game/system/system_1417c7e10.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c7e60.h"

uint64_t class_1465096a0::vf3(struct s_1405e0540_0 *a2)
{
    struct s_1405e0460_1 *v1;
    uint16_t v2;
    void *v3, *v6;
    uint64_t v4, v5;

    v1 = (struct s_1405e0460_1 *)((struct class_146509660 *)((struct class_146509660 *)this))->vf3(a2);
    v2 = this->f0x28_16;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = (void *)this->f0x20_64;
    v4 = (uint32_t)v2 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(((char *)(v3)) + v5);
        if (v6 != NULL) {
            v1 = (struct s_1405e0460_1 *)VCALL(v6, 3)(v6, a2);
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    return (uint64_t)v1;
}

struct s_1400535c0_34 *class_146509660::vf3(struct s_1405e0540_0 *a2)
{
    struct s_1405e0460_1 *v1;

    v1 = (struct s_1405e0460_1 *)this->f0x10_64;
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_1400535c0_34 *)(sub_1405e0460(a2, v1)));
}
