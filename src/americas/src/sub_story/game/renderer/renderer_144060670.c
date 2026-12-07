#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144060670.h"
#include "americas/src/sub_story/game/physics/physics_140293fd0.h"

int32_t sub_144060670(struct s_144060670_0 *a1, void *a2)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a1->f0x1d_8;
    if (v1 == 8) {
        v2 = *(uint16_u *)(a2 + a1->f0x2c_32);
    } else {
        if (v1 == 7) {
            return *(uint8_t *)(a2 + a1->f0x2c_32);
        }
        if (v1 == 6) {
            return *(uint32_u *)(a2 + a1->f0x2c_32);
        }
        v2 = 0;
    }
    return v2;
}
