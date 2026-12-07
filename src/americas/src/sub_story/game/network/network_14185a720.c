#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14185a720.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/network/network_141df0940.h"

void sub_14185a720(struct s_14185a720_0 *a1, void *a2)
{
    uint64_t v1, v3, v4;
    struct s_14185a720_32 *v2;
    uint8_t local_59;
    uint8_t local_58[16];
    uint128_t local_40;

    local_59 = 0;
    v1 = a1->f0x63e8_64;
    v2 = (struct s_14185a720_32 *)a1->f0x63d8_64;
    *(ptr_u *)local_58 = v2;
    *(ptr_u *)&local_58[8] = (void *)a1 + 0x63d8;
    if (v1 == 0 || v2 == NULL) {
        return;
    }
    v3 = v1 - 1;
    for (;;) {
        if ((uint8_t)sub_14185a7e0(*(uint32_u *)v2->f0x0_64, *(uint32_u *)v2->f0xe0_64, *(uint32_u *)a2, &local_59) != 0) {
            sub_141df0940(a1, &local_40, local_58, local_59);
            *(uint128_t *)local_58 = local_40;
            v2 = *(ptr_u *)local_58;
        } else {
            v2 = (struct s_14185a720_32 *)v2->f0x1d0_64;
            *(ptr_u *)local_58 = v2;
        }
        v4 = v3 - 1;
        if (v3 == 0 || v2 == NULL) {
            break;
        } else {
            v3 = v4;
        }
    }
    return;
}

int8_t sub_14185a7e0(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint8_t v1;

    v1 = a2 == a3;
    *(uint8_t *)a4 = v1;
    return (a1 == a3) | v1;
}
