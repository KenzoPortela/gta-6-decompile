#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143ba1600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143ba1600(struct s_143ba1600_0 *a1)
{
    uint16_t v1, v3;
    uint64_t v2, v6, v10, v11;
    void *v4;
    uint32_t v5, v7;
    struct s_143ba1600_32 *v8, *v9;

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x0_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = a1->f0x8_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = a1->f0x20_32;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        do {
            v8 = *(ptr_u *)(a1->f0x18_64 + (v6 << 3));
            if (v8 == NULL) goto continue_b10;
            do {
                v9 = (struct s_143ba1600_32 *)v8->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 24);
                v8 = v9;
            } while (v8 != NULL);
            v7 = a1->f0x20_32;
        continue_b10:
            v6 = v6 + 1;
        } while (v6 < v7);
    }
    v10 = a1->f0x18_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x18_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x20_32 = 0;
    if (a1->f0xa_16 != 0) {
        v11 = a1->f0x0_64;
        if (v11 != 0) {
            sub_144d9c130(v11); return;
        }
    }
    return;
}
