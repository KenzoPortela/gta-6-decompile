#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145180c60.h"
#include "americas/src/sub_story/game/task/ai_1402b5680.h"
#include "americas/src/sub_story/game/camera/camera_14203f040.h"

int8_t class_1464889f0::vf4(uint64_t a2, void *a3)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4, v5, v6;

    v1 = this->f0x14_32;
    v2 = ((char *)(a3)) + (uint64_t)*(uint32_u *)a3 * 2520 + 16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return sub_1402b5680(((struct s_1401a3360_32 *)(v2)), this->f0x8_32);
    }
    v3 = (void *)this->f0x18_64;
    v4 = (uint64_t)v1 << 2;
    v5 = 0;
    do {
        v6 = sub_1402b5680(((struct s_1401a3360_32 *)(v2)), *(uint32_u *)(((char *)(v3)) + v5));
        v5 = v5 + 4;
    } while (v4 != v5);
    return v6;
}
