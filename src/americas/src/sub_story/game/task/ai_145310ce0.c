#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145310ce0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"

void sub_145310ce0(uint32_t a1, void *a2, struct s_145310d30_2 *a3)
{
    uint64_t v1, v2;
    struct s_145310ce0_32 *v3;

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a2 + v2);
        if (v3 != NULL) {
            sub_145310d30(v3->f0xc_32, v3->f0x10_64, a3);
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}

void sub_145310d30(uint32_t a1, void *a2, struct s_145310d30_2 *a3)
{
    uint64_t v1, v2;
    void *v3, *v4;
    uint32_t v5;

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 * 56;
    v2 = 0;
    do {
        v3 = a2 + v2;
        if (*(uint64_u *)(*(uint64_u *)(v3 + 48) + 24) == 0) {
            v4 = v3 + 8;
        } else {
            v4 = v3 + 20;
        }
        v5 = *(uint32_u *)v4;
        if ((int32_t)(v5 & 0x7fffffff) <= 2139095039) {
            sub_14042fa70(a3->f0x50_64, *(uint32_u *)v3, v5);
        }
        v2 = v2 + 56;
    } while (v1 != v2);
    return;
}
