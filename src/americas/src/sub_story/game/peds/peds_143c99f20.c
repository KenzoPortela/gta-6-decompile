#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c99f20.h"
#include "americas/src/sub_story/game/peds/peds_1442b3270.h"

float sub_143c99f20(void *a1, uint16_t a2)
{
    uint64_t v1, v2;
    struct s_143c99f20_32 *v3;
    uint128_t v4;

    if (a2 == 0) {
        return as_f32((uint32_t)0xbf800000);
    }
    v1 = (uint32_t)a2 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1 + v2);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, 0x67263d50)   == 0) goto continue_b4;
        v4 = sub_1442b3900(v3->f0x90_64, v3->f0xe0_64);
        if (as_f32((uint32_t)v4) >= 0.0f) {
            return as_f32((uint32_t)v4);
        }
    continue_b4:
        v2 = v2 + 8;
    } while (v1 != v2);
    return as_f32((uint32_t)0xbf800000);
}
