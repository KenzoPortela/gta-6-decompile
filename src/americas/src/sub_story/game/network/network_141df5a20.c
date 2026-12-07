#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df5a20.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141df5a20(struct s_141df5a20_0 *a1)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6, v8;
    void *v5;
    struct s_141df5a20_32 *v7, *v9;

    v1 = a1->f0x8_32;
    v2 = a1->f0x10_32;
    if (((v2 != 0) & (v1 != 0)) != 1) {
        a1->f0x10_32 = 0;
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (void *)a1->f0x0_64;
        v6 = v3 << 3;
        v7 = *(ptr_u *)(v5 + v6);
        if (v7 == NULL) goto continue_b7;
        do {
            v8 = v7->f0x10_64;
            v9 = (struct s_141df5a20_32 *)v7->f0x18_64;
            v7->f0xc_32 = 0;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 32);
            v4 = v4 - 1;
            v7 = v9;
        } while (v7 != NULL);
        v5 = (void *)a1->f0x0_64;
    continue_b7:
        *(uint64_u *)(v5 + v6) = 0;
        v3 = v3 + 1;
    } while (v3 < v1 && v4 != 0);
    a1->f0x10_32 = 0;
    return;
}
