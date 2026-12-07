#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1416b69c0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/renderer/renderer_1410946d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1416b69c0(struct s_1416b69c0_0 *a1, uint32_t a2)
{
    struct s_1416b69c0_32 *v1, *v3;
    uint32_t v2, v10, v14, v16, v18, v19;
    uint64_t v4, v11, v12, v20;
    void *v5, *v8, *v9, *v15;
    struct s_1403b1570_0 *v6;
    struct s_1403b1570_1 *v7;
    struct s_1416b69c0_34 *v13;
    struct s_1416b69c0_33 *v17;
    uint64_t local_60;

    v1 = (struct s_1416b69c0_32 *)sub_144d9c140(8, (uint64_t)a2 << 5);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_1416b69c0_32 *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 5;
        v5 = (void *)v3 + v4;
        v6 = (void *)v1 + 16;
        v7 = (void *)v3 + 16;
        do {
            if ((uint64_t)v6 != 16) {
                v8 = (void *)v7 - 16;
                *(uint128_u *)((void *)v6 - 16) = *(uint128_u *)v8;
                *(uint128_u *)v8 = 0;
                *(uint128_u *)v6 = 0;
                sub_1403b1570(v6, v7);
            }
            v6 = (void *)v6 + 32;
            v7 = (void *)v7 + 32;
            v4 = v4 - 32;
        } while (v4 != 0);
        for (;;) {
            v9 = (void *)v3->f0x18_64;
            v10 = v3->f0x14_32;
            if (v10 != 0) {
                v11 = (uint64_t)v10 << 4;
                v12 = 0;
                do {
                    v13 = *(ptr_u *)(v9 + v12 + 8);
                    if (v13 == NULL) goto continue_b15;
                    v14 = atomic_add32((uint64_t)&v13->f0x8_32, 0xffffffff);
                    if (v14 != 1) goto continue_b15;
                    v15 = (void *)v13->f0x0_64;
                    local_60 = (uint64_t)v9;
                    VTCALL(v15, 1)(v13);
                    v16 = atomic_add32((uint64_t)&v13->f0xc_32, 0xffffffff);
                    if (v16 == 1) {
                        VCALL(v13, 2)(v13);
                    }
                continue_b15:
                    v12 = v12 + 16;
                } while (v11 != v12);
                v9 = (void *)v3->f0x18_64;
            }
            v3->f0x14_32 = 0;
            if (v9 != NULL) {
                sub_144d9c130(v9);
            }
            v3->f0x10_32 = 0;
            v3->f0x18_64 = 0;
            v17 = (struct s_1416b69c0_33 *)v3->f0x8_64;
            if (v17 != NULL) {
                v18 = atomic_add32((uint64_t)&v17->f0x8_32, 0xffffffff);
                if (v18 == 1) {
                    VCALL(v17, 1)(v17);
                    v19 = atomic_add32((uint64_t)&v17->f0xc_32, 0xffffffff);
                    if (v19 == 1) {
                        VCALL(v17, 2)(v17);
                    }
                }
            }
            v3 = (void *)v3 + 32;
            if (v3 == v5) break;
        }
    }
    v20 = a1->f0x8_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
