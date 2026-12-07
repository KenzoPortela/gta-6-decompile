#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141089d00.h"
#include "americas/src/sub_story/game/peds/peds_141089da0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141089d00(struct s_141089d00_0 *a1)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6;
    void *v5;
    struct s_141089d00_32 *v7, *v8;

    sub_141089da0((void *)a1 + 64);
    v1 = a1->f0x78_32;
    v2 = a1->f0x80_32;
    if (((v2 != 0) & (v1 != 0)) == 1) {
        v3 = 0;
        v4 = v2;
        for (;;) {
            v5 = (void *)a1->f0x70_64;
            v6 = v3 << 3;
            v7 = *(ptr_u *)(v5 + v6);
            if (v7 != NULL) {
                do {
                    v8 = (struct s_141089d00_32 *)v7->f0x8_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 16);
                    v4 = v4 - 1;
                    v7 = v8;
                } while (v7 != NULL);
                v5 = (void *)a1->f0x70_64;
            }
            *(uint64_u *)(v5 + v6) = 0;
            v3 = v3 + 1;
            if (((v3 < v1) & (v4 != 0)) == 0) break;
        }
    }
    a1->f0x80_32 = 0;
    a1->f0x89_8 = 0;
    return;
}
