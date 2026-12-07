#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb720.h"

void sub_144fdb460(struct s_144fdb460_0 *a1)
{
    uint32_t v1, v4, v5, v8, v9, v15, v17, v18, v22;
    uint64_t v2, v11, v21, v23, v25;
    struct s_144fdb460_33 *v3;
    struct s_144fdb460_32 *v6;
    struct s_144fdb460_34 *v7;
    void *v10, *v12, *v19;
    uint16_t v13, v14, v16;
    uint8_t v20;
    bool v24;

    sub_144fdb720(a1, 0);
    v1 = a1->f0x60_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5 && v3->f0x0_64 != 0) {
                    a1->f0x60_32 = 0x1ffff;
                }
            }
        }
    }
    *(uint128_t *)((void *)a1 + 64) = 0;
    a1->f0x98_32 = 0;
    if (a1->f0xb0_8 != 0) {
        a1->f0xb0_8 = 0;
    }
    if (a1->f0xc8_8 != 0) {
        a1->f0xc8_8 = 0;
    }
    if (a1->f0xe0_32 != 0) {
        a1->f0xe0_32 = 0;
    }
    if (a1->f0xf0_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v6 = (struct s_144fdb460_32 *)a1->f0xf0_64;
        if (v6 != NULL) {
            v7 = *(ptr_u *)&g_14abbf370;
            v8 = a1->f0xe8_16;
            v9 = v7->f0x8_32;
            v10 = (void *)v7->f0x28_64;
            v11 = v7->f0x0_64;
            v12 = (void *)(((uint32_t)*(uint8_t *)(v10 + (v8 >> 3)) >> (v8 & 7)) & 1 ? v9 * v8 + v11 : 0);
            v13 = *(uint16_u *)(v12 + 8);
            if (v13 != 0xffff) {
                v14 = *(uint16_u *)(v12 + 10);
                *(uint16_u *)((((uint32_t)*(uint8_t *)(v10 + ((uint32_t)v13 >> 3)) >> ((uint32_t)v13 & 7)) & 1 ? v9 * v13 + v11 : 0) + 10) = v14;
                v15 = v14;
            } else {
                v16 = *(uint16_u *)(v12 + 10);
                v6->f0x8_16 = v16;
                v15 = v16;
            }
            if ((uint16_t)v15 != 0xffff) {
                v17 = (uint16_t)v15;
                *(uint16_u *)((((uint32_t)*(uint8_t *)(v10 + (v17 >> 3)) >> (v15 & 7)) & 1 ? v17 * v7->f0x8_32 + v7->f0x0_64 : 0) + 8) = v13;
            }
            v18 = ((uint64_t)v12 - v11) / v9;
            v19 = v10 + (v18 >> 3);
            v20 = atomic_and8((uint64_t)v19, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v18 & 7)));
            v21 = v7->f0x20_64;
            v22 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
            for (;;) {
                *(uint32_u *)(v7->f0x0_64 + v7->f0x8_32 * v18) = v21;
                v23 = atomic_cas64((uint64_t)&v7->f0x20_64, v21, ((v21 & 0xffffffff00000000) | v18) + 0x100000000);
                v24 = v21 == v23;
                if (v21 != v23) {
                    v21 = v24 ? v21 : v23;
                } else {
                    break;
                }
            }
            if (v7->f0x18_64 != 0) {
                sub_140189080(v7, v12);
            }
        }
        a1->f0xf0_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    a1->f0x110_8 = a1->f0x110_8 & 0xfe;
    a1->f0x108_64 = 0x800bf800000;
    a1->f0xfc_32 = 0;
    v25 = a1->f0x100_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    a1->f0x100_64 = 0;
    a1->f0xf8_32 = 0;
    return;
}
