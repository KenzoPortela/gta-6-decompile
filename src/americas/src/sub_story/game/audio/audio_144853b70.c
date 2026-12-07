#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144853b70.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144853b70(struct s_144853b70_0 *a1, uint32_t a2)
{
    uint32_t v1, v5, v7;
    void *v2;
    struct s_144853b70_32 *v3, *v4;
    uint64_t v6, v10;
    struct s_144853b70_33 *v8, *v9;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(a1->f0x0_64 + ((uint64_t)(a2 % v1) << 3));
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x0_32 != a2) {
        for (;;) {
            v4 = (struct s_144853b70_32 *)v3->f0x20_64;
            if (v4 == NULL) {
                return;
            }
            if (v4->f0x0_32 != a2) {
                v3 = v4;
            } else {
                break;
            }
        }
        v2 = (void *)v3 + 32;
        v3 = v4;
    }
    *(uint64_u *)v2 = v3->f0x20_64;
    v5 = v3->f0x10_32;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        do {
            v8 = *(ptr_u *)(v3->f0x8_64 + (v6 << 3));
            if (v8 == NULL) goto continue_b12;
            do {
                v9 = (struct s_144853b70_33 *)v8->f0x510_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 24);
                v8 = v9;
            } while (v8 != NULL);
            v7 = v3->f0x10_32;
        continue_b12:
            v6 = v6 + 1;
        } while (v6 < v7);
    }
    v10 = v3->f0x8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 40);
    a1->f0x10_32 = a1->f0x10_32 - 1;
    return;
}
