#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416e9b30.h"
#include "americas/src/sub_story/game/network/network_14089ffb0.h"

int8_t sub_1416e9b30(struct s_1416e9b30_0 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    uint8_t v2;

    v1 = a1->f0x18_32;
    v2 = a1->f0x25_8 & 5;
    v3 = (v2 == 4) + a2;
    if (v3 <= v1) {
        a1->f0x1c_32 = a2;
        if (v2 == 4) {
            *(uint8_t *)(a1->f0x0_64 + a2) = 0;
        }
    }
    return v3 <= v1;
}
