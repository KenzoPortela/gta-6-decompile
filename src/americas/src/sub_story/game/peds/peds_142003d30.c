#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142003d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051030.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t sub_142003d30(struct s_142003d30_0 *a1, struct s_142003d30_1 *a2, struct s_142003d30_2 *a3)
{
    uint16_t v1, v5, v9, v10, v11, v13;
    uint32_t v2, v4, v14, v15, v17, v20;
    uint64_t v3, v8, v19;
    struct s_142003d30_32 *v6, *v7;
    struct s_142003d30_33 *v12;
    void *v16, *v18, *v21;

    v1 = a2->f0x20_16;
    if (v1 == 0) {
        v2 = 1;
    } else {
        v3 = a2->f0x10_64;
        v4 = a1->f0x104_32;
        v5 = 0xffff;
        if (v4 != 0) {
            v6 = (void *)a1 + 264;
            v7 = v6;
            v8 = 0;
            do {
                if (v7->f0x0_64 != v3) goto continue_142003de5;
                v9 = a1->f0x3e_16;
                if ((uint32_t)v7->f0xc_16 + 1 == v9) {
                    v10 = v7->f0x8_16;
                    if (v10 != 0xffff) {
                        *(uint16_u *)((void *)v6 + (v8 << 4) + 12) = v9;
                        v11 = v10;
                        goto L_b7;
                    }
                }
                v5 = v7->f0xa_16;
                goto L_b12;
            continue_142003de5:
                v8 = v8 + 1;
                v7 = (void *)v7 + 16;
            } while (v4 != v8);
        }
        v8 = 0xffffffff;
    L_b12:
        v12 = (struct s_142003d30_33 *)sub_144e6ea00(a1->f0x48_64, 0);
        v13 = (v12->f0xf8_16 ^ (uint16_t)v3 ^ *(uint16_u *)&g_14abbef40) % v1;
        if (v5 != 0xffff) {
            v14 = (uint64_t)v13 + 1;
            v15 = v5 != v13 ? (uint32_t)v13 : ((uint16_t)v14 != v1 ? v14 : 0);
            v16 = (void *)a1 + (v8 << 4);
            *(uint16_u *)(v16 + 272) = v15;
            *(uint16_u *)(v16 + 274) = v15;
            *(uint16_u *)(v16 + 276) = a1->f0x3e_16;
            v11 = v15;
        } else {
            v17 = a1->f0x104_32;
            if (v17 == a1->f0x100_32) {
                v11 = v13;
            } else {
                a1->f0x104_32 = v17 + 1;
                v18 = (void *)a1 + ((uint64_t)v17 << 4);
                *(uint64_u *)(v18 + 264) = v3;
                *(uint16_u *)(v18 + 272) = v13;
                *(uint16_u *)(v18 + 274) = v13;
                *(uint16_u *)(v18 + 276) = a1->f0x3e_16;
                v11 = v13;
            }
        }
    L_b7:
        v19 = *(uint64_u *)(a2->f0x18_64 + ((uint64_t)v11 << 3));
        prefetch_t1(v19);
        v20 = a3->f0x4_32;
        a3->f0x4_32 = v20 + 1;
        v21 = (void *)a3 + (uint64_t)v20 * 24;
        *(uint64_u *)(v21 + 8) = v19;
        *(ptr_u *)(v21 + 16) = a2;
        *(uint32_u *)(v21 + 24) = 0;
        *(uint8_t *)(v21 + 28) = 0;
        v2 = 0;
    }
    return v2;
}
