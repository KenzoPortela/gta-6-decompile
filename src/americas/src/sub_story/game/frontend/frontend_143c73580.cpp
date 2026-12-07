#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143c73580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1a6e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145ae8c80.h"

void sub_143c73580(struct s_143c73580_0 *a1)
{
    uint32_t v1, v4, v5, v15;
    uint64_t v2, v10, v11, v12, v13, v16;
    struct s_143c73580_32 *v3;
    void *v6, *v7, *v17;
    struct class_14653d3b0 *v8;
    struct s_143c73580_33 *v9;
    bool v14;

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v8 = (struct class_14653d3b0 *)sub_140649660(((struct s_1400016d0_33 *)(v7)), 1);
    if (v8 == NULL) {
        v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492dcda8));
        if (v9 == NULL) {
            return;
        }
        if (v9->f0xc_32 == v9->f0x10_32) {
            return;
        }
        v10 = v9->f0x20_64;
        for (;;) {
            if ((uint32_t)v10 == 0x1fffe) break;
            v11 = (uint64_t)(uint32_t)v10 << 2;
            v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000);
            v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
            v14 = v10 == v13;
            if (v10 == v13) {
                v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
                v16 = v9->f0x28_64 + v11;
                *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
                v17 = (void *)v9->f0x0_64;
                if (v17 == NULL) break;
                v8 = ((struct class_14653d3b0 *)(((char *)(v17)) + v9->f0x8_32 * (uint32_t)v10));
                if (v9->f0x18_64 != 0) {
                    sub_14004c030(v9, v8);
                }
                ((struct class_14653d3b0 *)(v8))->ctor_2(((struct s_1400016d0_33 *)(v7)));
                ((struct class_14653d3b0 *)(v8))->sub_145ae8c80(((struct class_1463ca1c0 *)(a1->f0x8_64))); return;
            }
            v10 = v14 ? v10 : v13;
        }
        __trap("bp");
    }
    ((struct class_14653d3b0 *)(v8))->sub_145ae8c80(((struct class_1463ca1c0 *)(a1->f0x8_64))); return;
}
