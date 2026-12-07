#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141800900.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

int32_t sub_141800900(struct s_141800900_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v6, v7;
    struct s_141800900_32 *v4, *v5;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x0_64 + (v2 << 3));
            if (v4 == NULL) goto continue_b8;
            do {
                v5 = (struct s_141800900_32 *)v4->f0x128_64;
                sub_141800900((void *)v4 + 272);
                if (v4->f0x10a_16 == 0) goto continue_b6;
                v6 = v4->f0x100_64;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            continue_b6:
                sub_144fb0750(v4->f0xf8_64);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 48);
                v4 = v5;
            } while (v4 != NULL);
            v3 = a1->f0x8_32;
        continue_b8:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v7 = a1->f0x0_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x8_32 = 0;
    return 0;
}
