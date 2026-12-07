#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429446f0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

void *class_1461a4b20__vf2(uint64_t a1, void *a2, struct s_1429446f0_2 *a3)
{
    uint128_t v1;
    uint64_t v2;
    struct s_1429446f0_2 *v3;
    uint8_t local_38[16];
    uint8_t local_28[24];

    *(uint128_t *)a2 = 0;
    if (a3 == NULL) {
        return a2;
    }
    if (a3->f0x30_8 != 3) {
        v1 = *(uint128_t *)((void *)a3 + 112);
        v2 = (uint64_t)local_28;
    } else {
        v3 = (struct s_1429446f0_2 *)sub_144dd7510(a3->f0x9c_32);
        v1 = *(uint128_t *)((v3 == NULL ? (uint64_t)a3 : (uint64_t)v3) + 112);
        v2 = (uint64_t)local_38;
    }
    *(uint128_t *)v2 = v1;
    sub_144dc3790(v2, a2);
    return a2;
}
