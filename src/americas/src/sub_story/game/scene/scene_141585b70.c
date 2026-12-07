#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141585b70.h"
#include "americas/src/sub_story/game/physics/physics_140293fd0.h"

void sub_141585b70(struct s_141585b70_0 *a1, void *a2, uint32_t a3)
{
    uint8_t v1;

    v1 = a1->f0x1d_8;
    if (v1 == 8) {
        *(uint16_u *)(a2 + a1->f0x2c_32) = a3;
    } else {
        if (v1 == 7) {
            *(uint8_t *)(a2 + a1->f0x2c_32) = a3;
            return;
        }
        if (v1 == 6) {
            *(uint32_u *)(a2 + a1->f0x2c_32) = a3;
            return;
        }
    }
    return;
}
