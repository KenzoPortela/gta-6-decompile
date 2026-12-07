#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1417897f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_141789850.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"

uint64_t class_1466d7820::vf135(uint128_t a2)
{
    struct s_1417897f0_32 *v1;
    int32_t v2;

    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf135(a2);
    v1 = (struct s_1417897f0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)(sub_144dd79f0(v1->f0x9c_32) + 5040)));
    if (v1 != NULL) {
        v2 = *(uint32_u *)(((char *)((void *)v1)) + 20);
        if (v2 >= 1) {
            *(uint32_u *)(((char *)((void *)v1)) + ((int64_t)v2 << 6) - 20) = a2;
        }
        *(uint32_u *)(((char *)((void *)v1)) + 8236) = a2;
    }
    return (uint64_t)v1;
}
