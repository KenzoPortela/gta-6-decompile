#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1439bef80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/network/network_140305ad0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

void sub_1439bef80(void *a1, void *a2)
{
    uint64_t v1, v2, v3, v7;
    uint32_t v4, v5;
    bool v6;

    for (;;) {
        v1 = *(uint32_u *)a1;
        for (;;) {
            v2 = (uint32_t)v1 & 0x1f;
            v3 = (uint64_t)a1 + (v2 << 2) + 8;
            if (*(uint32_u *)v3 != (uint32_t)v1) break;
            v4 = v1 + 1;
            v5 = atomic_cas32((uint64_t)a1, (uint32_t)v1, v4);
            v6 = (uint32_t)v1 == v5;
            v7 = v6 ? (uint64_t)(uint32_t)v1 : (uint64_t)v5;
            if ((uint32_t)v1 == (uint32_t)v7) {
                *(ptr_u *)(a1 + (v2 << 3) + 136) = a2;
                *(uint32_u *)v3 = v4;
                return;
            }
            v1 = v7;
        }
    }
}

uint64_t sub_1439befc0(struct s_1439befc0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v13, v14, v15, v16, v18, v23, v24, v25, v27, v29;
    struct s_140557b60_0 *v2;
    struct s_1439befc0_32 *v3;
    void *v8;
    struct s_1439befc0_33 *v9, *v21;
    struct s_1439befc0_34 *v10;
    uint64_t v11, v17, v19, v22, v26, v28, v30;
    struct s_1439befc0_35 *v12;
    bool v20, v31;

    v1 = a1->f0x0_32;
    v2 = (struct s_140557b60_0 *)((uint64_t)v1 & 0x1ffff);
    if ((uint64_t)v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
            v5 = (v4 >> 17) & 0x3ff;
            if (v5 == v1 >> 22) {
                v6 = v3->f0x30_32;
                v7 = v4 & v6;
                if (v7 == v6) {
                    v8 = (void *)v3->f0x0_64;
                    if (v8 != NULL) {
                        v2 = (struct s_140557b60_0 *)sub_144fdf400(*(uint32_u *)(v8 + (uint32_t)(uint64_t)v2 * v3->f0x8_32 + 156));
                        if (v2 != NULL) {
                            sub_140557b60(v2);
                            sub_1439bef80((void *)v2 + 32, a1->f0x8_64);
                            v2 = (struct s_140557b60_0 *)a1->f0x10_64;
                            *(uint8_t *)((void *)v2 + 40) = *(uint8_t *)((void *)v2 + 40) | 0x80;
                            return (uint64_t)v2;
                        }
                        v9 = (struct s_1439befc0_33 *)a1->f0x10_64;
                        if (v9 != NULL) {
                            v2 = (struct s_140557b60_0 *)VCALL(v9, 0)(v9, 1, v7, v5);
                        }
                        v10 = (struct s_1439befc0_34 *)a1->f0x8_64;
                        if (v10 == NULL) {
                            return (uint64_t)v2;
                        }
                        v11 = v10->f0x70_64;
                        if (v11 != 0) {
                            ((fn_t)v11)(((uint64_t)v10 + 31) & 0xfffffffffffffff0);
                        }
                        v12 = *(ptr_u *)&g_1490996a0;
                        v13 = ((uint64_t)v10 - v12->f0x0_64) / v12->f0x8_32;
                        v14 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
                        v15 = v14 < 0xfffe0000 ? v14 + 0x20000 : (v13 & 0x1ffff) | 0x20000;
                        v2 = (struct s_140557b60_0 *)v12->f0x20_64;
                        v16 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
                        v17 = v15 & 0x1ffff;
                        v18 = v15 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v12->f0x28_64 + (v17 << 2)) = ((uint32_t)(uint64_t)v2 & 0x1ffff) | v18;
                            v19 = atomic_cas64((uint64_t)&v12->f0x20_64, (uint64_t)v2, (((uint64_t)v2 & 0xffffffff00000000) + 0x100000000) | v17);
                            v20 = (uint64_t)v2 == v19;
                            v2 = (struct s_140557b60_0 *)(v20 ? (uint64_t)v2 : v19);
                            if (!v20) continue;
                            if (v12->f0x18_64 == 0) {
                                return (uint64_t)v2;
                            }
                            return sub_140189080(v12, v10);
                        }
                    }
                }
            }
        }
    }
    v21 = (struct s_1439befc0_33 *)a1->f0x10_64;
    if (v21 != NULL) {
        v2 = (struct s_140557b60_0 *)VCALL(v21, 0)(v21, 1);
    }
    v10 = (struct s_1439befc0_34 *)a1->f0x8_64;
    if (v10 == NULL) {
        return (uint64_t)v2;
    }
    v22 = v10->f0x70_64;
    if (v22 != 0) {
        ((fn_t)v22)(((uint64_t)v10 + 31) & 0xfffffffffffffff0);
    }
    v12 = *(ptr_u *)&g_1490996a0;
    v23 = ((uint64_t)v10 - v12->f0x0_64) / v12->f0x8_32;
    v24 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v23 << 2)) & 0xfffe0000) | v23;
    v25 = v24 < 0xfffe0000 ? v24 + 0x20000 : (v23 & 0x1ffff) | 0x20000;
    v26 = v12->f0x20_64;
    v27 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
    v28 = v25 & 0x1ffff;
    v29 = v25 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v12->f0x28_64 + (v28 << 2)) = ((uint32_t)v26 & 0x1ffff) | v29;
        v30 = atomic_cas64((uint64_t)&v12->f0x20_64, v26, ((v26 & 0xffffffff00000000) + 0x100000000) | v28);
        v31 = v26 == v30;
        v2 = (struct s_140557b60_0 *)(v31 ? v26 : v30);
        if (v26 != v30) {
            v26 = (uint64_t)v2;
            continue;
        }
        if (v12->f0x18_64 == 0) {
            return (uint64_t)v2;
        }
        return sub_140189080(v12, v10);
    }
}
