#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145478f80.h"
#include "americas/src/sub_story/game/physics/physics_14014a630.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5e10.h"
#include "americas/src/sub_story/game/camera/camera_140b39640.h"

void sub_145478f80(struct s_145478f80_0 *a1, uint16_t a2)
{
    uint64_t v1, v2, v3;
    uint8_t local_38[24];

    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_38))->ctor_4(((struct s_1400ebd90_0 *)(a1->f0x0_64)), a1->f0x68_32);
    if (a2 != 0) {
        v1 = (uint32_t)a2 << 4;
        v2 = 0;
        do {
            v3 = a1->f0x40_64 + v2;
            *(uint128_t *)v3 = v_fsub32x4(*(uint128_t *)v3, *(uint128_u *)(*(uint64_u *)&local_38[16] + v2));
            v2 = v2 + 16;
        } while (v1 != v2);
    }
    return;
}
