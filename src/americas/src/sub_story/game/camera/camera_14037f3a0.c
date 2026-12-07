#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14037f3a0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_1448174b0.h"

uint64_t sub_14037f3a0(struct s_14037f3a0_0 *a1, void *a2, struct s_14037f3a0_2 *a3)
{
    uint64_t v1, v3, v4, v5;
    int32_t v2;
    uint8_t local_48[16];

    v1 = a3->f0x10_64 | a3->f0x0_64;
    if (v1 == 0) {
        return v1;
    }
    v2 = a1->f0xa4_32;
    if (v2 < 1) {
        return v1;
    }
    v3 = (int64_t)v2 << 4;
    v4 = 0;
    do {
        v5 = a1->f0xa8_64 + v4;
        v1 = sub_1448174b0(*(uint64_u *)a2, *(uint32_u *)(v5 + 4), local_48);
        if ((uint8_t)v1 != 0) {
            v1 = ((fn_t)a3->f0x18_64)(a3, *(uint32_u *)v5, *(uint8_t *)(v5 + 12), local_48);
        }
        v4 = v4 + 16;
    } while (v3 != v4);
    return v1;
}
