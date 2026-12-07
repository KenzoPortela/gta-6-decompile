#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141089e50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141089d00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"

void sub_141089e50(struct s_141089e50_0 *a1)
{
    struct s_141089e50_32 *v1;
    uint16_t v2;
    uint64_t v3, v6, v9;
    uint32_t v4, v5, v7;
    void *v8;
    struct s_141089e50_33 *v10, *v11;

    if (a1->f0x30_64 != 0) {
        v1 = (struct s_141089e50_32 *)sub_1453b9a20((void *)a1 + 24);
        if (v1 != NULL) {
            v2 = a1->f0x28_16;
            if (v2 != 0) {
                v3 = 0;
                do {
                    sub_1453b5fd0(v1->f0x1790_32, v1->f0x1798_64, *(uint32_u *)(a1->f0x20_64 + (v3 << 2)), a1->f0x30_64);
                    v3 = v3 + 1;
                } while (v2 != v3);
            }
        }
    }
    a1->f0x28_16 = 0;
    a1->f0x38_64 = 0;
    v4 = a1->f0x60_32;
    v5 = a1->f0x68_32;
    if (((v5 != 0) & (v4 != 0)) != 1) {
        a1->f0x68_32 = 0;
        return;
    }
    v6 = 0;
    v7 = v5;
    for (;;) {
        v8 = (void *)a1->f0x58_64;
        v9 = v6 << 3;
        v10 = *(ptr_u *)(v8 + v9);
        if (v10 != NULL) {
            do {
                v11 = (struct s_141089e50_33 *)v10->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 16);
                v7 = v7 - 1;
                v10 = v11;
            } while (v10 != NULL);
            v8 = (void *)a1->f0x58_64;
        }
        *(uint64_u *)(v8 + v9) = 0;
        v6 = v6 + 1;
        if (((v6 < v4) & (v7 != 0)) == 0) break;
    }
    a1->f0x68_32 = 0;
    return;
}
