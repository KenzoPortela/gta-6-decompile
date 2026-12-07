#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d8760.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1454d8760(struct s_1454d8760_0 *a1)
{
    void *v1, *v6;
    uint32_t v2, v3, v5;
    uint64_t v4, v7;
    struct s_1454d8760_32 *v8, *v9;

    v1 = (void *)a1 + 24;
    sub_140004b40(v1);
    v2 = a1->f0x8_32;
    v3 = a1->f0x10_32;
    if (((v3 != 0) & (v2 != 0)) != 1) {
        a1->f0x10_32 = 0;
        return sub_144d9dab0(v1);
    }
    v4 = 0;
    v5 = v3;
    do {
        v6 = (void *)a1->f0x0_64;
        v7 = v4 << 3;
        v8 = *(ptr_u *)(v6 + v7);
        if (v8 == NULL) goto continue_b6;
        do {
            v9 = (struct s_1454d8760_32 *)v8->f0x18_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 32);
            v5 = v5 - 1;
            v8 = v9;
        } while (v8 != NULL);
        v6 = (void *)a1->f0x0_64;
    continue_b6:
        *(uint64_u *)(v6 + v7) = 0;
        v4 = v4 + 1;
    } while (v4 < v2 && v5 != 0);
    a1->f0x10_32 = 0;
    return sub_144d9dab0(v1);
}
