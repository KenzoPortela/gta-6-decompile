#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420ae800.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145042d30.h"

void sub_1420ae800(struct s_1420ae800_0 *a1, struct s_1450436f0_0 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    void *v3;

    v1 = a1->f0x2c_32;
    if (v1 != a1->f0x28_32) {
        v2 = v1;
        v3 = (void *)a1->f0x30_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
        v5 = a1->f0x2c_32;
        if (v5 != 0) {
            memcpy(v3, a1->f0x30_64, (uint64_t)v5 << 3);
        }
        v6 = a1->f0x30_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x30_64 = (uint64_t)v3;
        a1->f0x28_32 = v4;
        v2 = a1->f0x2c_32;
    }
    a1->f0x2c_32 = v2 + 1;
    *(ptr_u *)(v3 + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    if ((a1->f0x59_8 & 1) != 0) {
        sub_1450436f0(a2, 0); return;
    }
    return;
}
