#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140f3f7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"

void sub_140f3f7e0(struct s_140f3f7e0_0 *a1, struct s_140f3f7e0_1 *a2)
{
    uint32_t v1, v2, v4, v8;
    uint64_t v3, v7, v9;
    void *v5;
    struct s_140f3f7e0_32 *v6;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x0_32;
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(ptr_u *)(a1->f0x10_64 + (v3 << 3));
        if (v5 == NULL) goto continue_b11;
        if ((*(uint8_t *)(v5 + 152) & 4) != 0) goto continue_b11;
        if (*(uint8_t *)(v5 + 150) != 1) goto continue_b11;
        if ((*(uint8_t *)(v5 + 110) & 1) != 0 || *(uint8_t *)(v5 + 109) < 240 || (uint8_t)((*(uint8_t *)(v5 + 108) & 0xf) - 3) > 1) {
            if ((*(uint8_t *)(v5 + 78) & 1) != 0 || *(uint8_t *)(v5 + 77) < 240 || (uint8_t)((*(uint8_t *)(v5 + 76) & 0xf) - 3) > 1) {
                if ((*(uint8_t *)(v5 + 46) & 1) != 0 || *(uint8_t *)(v5 + 45) < 240 || (uint8_t)((*(uint8_t *)(v5 + 44) & 0xf) - 3) > 1) goto continue_b11;
                v6 = v5 + 16;
            } else {
                v6 = v5 + 48;
            }
        } else {
            v6 = v5 + 80;
        }
        v7 = sub_14003b530(&g_14a92e8a0, v6->f0x18_32);
        v8 = a2->f0x4_32;
        if (v8 < v2) {
            v9 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v7 + 24) + 24);
            a2->f0x4_32 = v8 + 1;
            *(uint64_u *)((void *)a2 + ((uint64_t)v8 << 3) + 8) = v9;
            v4 = a1->f0xc_32;
        }
    continue_b11:
        v3 = v3 + 1;
    } while (v3 < v4);
    return;
}
