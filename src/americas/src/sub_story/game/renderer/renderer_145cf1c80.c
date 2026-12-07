#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf1c80.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_1400f9e50.h"
#include "americas/src/sub_story/game/animation/animation_142bcd830.h"
#include "americas/src/sub_story/game/animation/animation_143efb540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145cf1c80(struct s_145cf1c80_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v12;
    uint32_t v2, v9, v11;
    void *v3, *v6, *v7;
    struct s_145cf1c80_32 *v8;
    struct s_145cf1c80_33 *v10;

    v1 = sub_144d9c140(8, (uint64_t)a2 << 4);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 4;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 == NULL) goto continue_145cf1d00;
            v7 = v3 + v5;
            v8 = *(ptr_u *)v7;
            *(ptr_u *)v6 = v8;
            if (v8 != NULL) {
                v9 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
                v10 = (struct s_145cf1c80_33 *)v8->f0x18_64;
                if (v10 != NULL) {
                    v11 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
                }
            }
            *(uint64_u *)(v6 + 8) = *(uint64_u *)(v7 + 8);
        continue_145cf1d00:
            v5 = v5 + 16;
        } while (v4 != v5);
        do {
            sub_143efd080(v3);
            v3 = v3 + 16;
            v4 = v4 - 16;
        } while (v4 != 0);
    }
    v12 = a1->f0x8_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
