#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144bac5a0.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"

void *sub_144bac5a0(struct s_144bac5a0_0 *a1, uint64_t a2)
{
    int32_t v1, v2;
    uint64_t v3, v5, v6, v7, v8;
    void *v4;

    v1 = a1->f0x68_32;
    if (v1 > -1) {
        v2 = v1;
    } else {
        v2 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4784);
    }
    v3 = v2;
    v4 = (void *)sub_144dd62a0((void *)a1 + 48, a2, 16, v3);
    if (v4 != NULL) {
        v5 = sub_14221c180(v4);
        v6 = (uint64_t)a1 + (v3 << 3) + 32;
        *(uint64_u *)v6 = *(uint64_u *)v6 + v5;
        v7 = a1->f0x70_64;
        v8 = a1->f0x38_64 - (a1->f0x58_64 + a1->f0x30_64);
        a1->f0x70_64 = v7 > v8 ? v7 : v8;
    }
    return v4;
}
