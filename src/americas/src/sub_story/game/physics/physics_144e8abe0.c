#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144e8abe0.h"
#include "americas/src/sub_story/game/camera/camera_140b96aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a01190.h"

void sub_144e8abe0(struct s_144e8abe0_0 *a1)
{
    void *v1;
    struct s_144e8abe0_32 *v2;
    uint16_t v3, v4;
    uint64_t v5, v6;

    v1 = (void *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    v2 = (struct s_144e8abe0_32 *)a1->f0x30_64;
    v3 = v2->f0x10_16;
    if ((v3 & 0x1f80) != 2432 || (v4 = v2->f0xe_16, ((v4 != 256) & !((v4 >> 9) & 1)) != 0) || (uint8_t)((((uint8_t)v3 >> 3) & 3) - 1) >= 2) {
        v5 = a1->f0x38_32;
    } else {
        v5 = 0;
    }
    v6 = a1->f0x28_64;
    VCALL(v1, 9)(v1, v5, v6 == 0 ? v6 : (uint64_t)a1 + 32); return;
}
