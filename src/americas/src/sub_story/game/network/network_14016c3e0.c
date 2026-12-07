#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14016c3e0.h"

int8_t sub_14016c3e0(uint16_t a1, struct s_14016c3e0_1 *a2)
{
    struct s_14016c3e0_1 *v1;
    uint8_t v2;
    uint8_t local_21;
    uint8_t local_20[12];

    *(ptr_u *)local_20 = &local_21;
    local_21 = 0;
    *(uint32_u *)&local_20[8] = 0x1000b;
    if (__builtin_expect(!!(((a2 == NULL) | !((a1 >> 11) & 1)) == 0), 0)) {
        do {
            v1 = (struct s_14016c3e0_1 *)a2->f0x10_64;
            VCALL(a2, 2)(a2, local_20);
            a2 = v1;
        } while (a2 != NULL);
        v2 = local_21;
    } else {
        v2 = 0;
    }
    return v2 & 1;
}
