#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c5200.h"
#include "americas/src/sub_story/game/stats/stats_14209e230.h"

void *sub_1414c5200(struct s_1414c5200_0 *a1)
{
    void *v1, *v3, *v7, *v11, *v19;
    uint64_t v2, v4, v5, v8, v9, v12, v13, v15, v16, v18, v20, v22;
    bool v6, v10, v14, v17, v21;

    for (;;) {
        if (a1->f0x790_64 == 0) {
            v1 = (void *)sub_14209e230(0x10000);
            if (v1 == NULL) {
                v2 = 0;
                break;
            }
            memset(v1, 0, 0x10000);
            v3 = v1 + 0xc000;
            *(ptr_u *)(v1 + 0xc018) = a1;
            do {
                v4 = a1->f0x790_64;
                *(uint64_u *)v3 = v4;
                v5 = atomic_cas64((uint64_t)&a1->f0x790_64, v4, (uint64_t)v3);
                v6 = v4 == v5;
            } while (v4 != (v6 ? v4 : v5));
            v7 = v1 + 0x8000;
            *(ptr_u *)(v1 + 0x8018) = a1;
            do {
                v8 = a1->f0x790_64;
                *(uint64_u *)v7 = v8;
                v9 = atomic_cas64((uint64_t)&a1->f0x790_64, v8, (uint64_t)v7);
                v10 = v8 == v9;
            } while (v8 != (v10 ? v8 : v9));
            *(ptr_u *)(v1 + 0x4018) = a1;
            v11 = v1 + 0x4000;
            do {
                v12 = a1->f0x790_64;
                *(uint64_u *)v11 = v12;
                v13 = atomic_cas64((uint64_t)&a1->f0x790_64, v12, (uint64_t)v11);
                v14 = v12 == v13;
            } while (v12 != (v14 ? v12 : v13));
            *(ptr_u *)(v1 + 24) = a1;
            do {
                v15 = a1->f0x790_64;
                *(uint64_u *)v1 = v15;
                v16 = atomic_cas64((uint64_t)&a1->f0x790_64, v15, (uint64_t)v1);
                v17 = v15 == v16;
            } while (v15 != (v17 ? v15 : v16));
            v18 = atomic_add64((uint64_t)&a1->f0x7a0_64, 4);
        }
        for (;;) {
            v2 = a1->f0x790_64;
            if (v2 == 0) break;
            v19 = *(ptr_u *)v2;
            v20 = atomic_cas64((uint64_t)&a1->f0x790_64, v2, (uint64_t)v19);
            v21 = v2 == v20;
            if (v2 == (v21 ? v2 : v20)) {
                v22 = atomic_add64((uint64_t)&a1->f0x7a0_64, 0xffffffffffffffff);
                *(uint64_u *)v2 = 0;
                return (void *)v2;
            }
        }
    }
    return (void *)v2;
}
