#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427d11f0.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1427d11f0(uint64_t a1, struct s_1427d1200_0 *a2)
{
    sub_1427d1200(a2); return;
}

void sub_1427d1200(struct s_1427d1200_0 *a1)
{
    struct s_1427d1200_32 *v1;
    uint64_t v2, v4, v5, v6, v8;
    uint16_t v3;
    struct s_1427d1200_33 *v7;

    v1 = (struct s_1427d1200_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        v1->f0xc_32 = 0;
        v2 = v1->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
    }
    v3 = a1->f0x18_16;
    if (v3 == 0) {
        if (a1->f0x1a_16 != 0) {
            v4 = a1->f0x10_64;
            if (v4 != 0) {
                sub_144d9c130(v4); return;
            }
        }
        return;
    }
    v5 = (uint32_t)v3 << 4;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(a1->f0x10_64 + v6 + 8);
        if (v7 == NULL) goto continue_b10;
        v7->f0xc_32 = 0;
        v8 = v7->f0x10_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 24);
    continue_b10:
        v6 = v6 + 16;
    } while (v5 != v6);
    if (a1->f0x1a_16 != 0) {
        v4 = a1->f0x10_64;
        if (v4 != 0) {
            sub_144d9c130(v4); return;
        }
    }
    return;
}
