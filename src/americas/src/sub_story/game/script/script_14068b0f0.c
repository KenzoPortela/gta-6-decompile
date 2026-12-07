#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14068b0f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/script/script_14068adf0.h"
#include "americas/src/sub_story/game/script/script_14173f740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145320670.h"

void sub_14068b0f0(struct s_14068b0f0_0 *a1)
{
    void *v1, *v4, *v5, *v6;
    uint64_t v2, v3;

    v1 = (void *)a1 + 48;
    sub_140004b40(v1);
    if (a1->f0x58_32 == 2) {
        sub_144d9dab0(v1); return;
    }
    if ((uint8_t)sub_145320910(a1) != 0) {
        if (a1->f0x4_32 != 0) {
            v2 = 0;
            do {
                v3 = v2 << 3;
                v4 = *(ptr_u *)(a1->f0x8_64 + v3);
                if (v4 == NULL) goto continue_b10;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 2))(v4)   != 0) {
                    sub_14173f820(*(uint64_u *)(a1->f0x8_64 + v3));
                }
            continue_b10:
                v2 = v2 + 1;
            } while (v2 < a1->f0x4_32);
        }
    }
    a1->f0x4_32 = 0;
    v5 = (void *)a1 + 16;
    v6 = (void *)a1->f0x8_64;
    if (v5 != v6 && v6 != NULL) {
        sub_144d9c130(v6);
    }
    a1->f0x8_64 = (uint64_t)v5;
    a1->f0x0_32 = 4;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 2;
    sub_144d9dab0(v1); return;
}
