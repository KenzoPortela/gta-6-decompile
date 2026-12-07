#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d8b090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcbb0.h"
#include "americas/src/sub_story/game/network/network_1437274f0.h"

int8_t class_1464f2510::vf11(uint64_t a2, void *a3)
{
    struct s_145d8b090_32 *v1;
    uint8_t v2;
    uint64_t v3;
    uint32_t v4;

    v1 = (struct s_145d8b090_32 *)VCALL(a3, 43)(a3);
    if (v1 == NULL || v1->f0x6138_64 == 0) {
        v2 = 0;
    } else {
        v3 = sub_1405dcbb0(v1->f0x6150_32);
        v4 = this->f0x24_32;
        v2 = ((uint32_t)v3 >= this->f0x20_32) & (((uint32_t)v3 <= v4) | (v4 == 0));
    }
    return v2;
}
