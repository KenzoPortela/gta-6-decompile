#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c99e90.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/vfx/vfx_144341490.h"

int32_t sub_143c99e90(void *a1, uint16_t a2)
{
    uint64_t rbx;
    uint64_t v1, v2, v3, v4;
    struct s_143c99e90_32 *v5;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (a2 == 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = (uint32_t)a2 << 3;
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(a1 + v3);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, 0x67263d50)   == 0) goto continue_b6;
        if ((uint8_t)sub_144341490(v5) != 0) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        if (((uint8_t)v4 & 1) == 0) {
            v4 = sub_140de5230(v5, 0) != 0 ? 1 : (uint32_t)(uint8_t)v4;
        }
    continue_b6:
        v3 = v3 + 8;
    } while (v2 != v3);
    v1 = (uint32_t)((v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1));
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
