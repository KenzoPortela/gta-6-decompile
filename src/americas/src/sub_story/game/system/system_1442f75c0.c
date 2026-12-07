#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1442f75c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/text/text_143d675f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

uint64_t class_1465d54c0__vf1(uint64_t a1, struct s_1442f75c0_1 *a2)
{
    struct s_140217560_1 *v1;
    struct s_1442f75c0_32 *v2;
    struct s_1442f75c0_33 *v3;
    struct s_1442f75c0_37 *v4;
    uint32_t v5, v11, v15, v17, v18;
    void *v6, *v12, *v19, *v20;
    uint64_t v7, v8, v13, v14;
    struct s_1442f75c0_35 *v9;
    struct s_1442f75c0_34 *v10;
    struct s_1442f75c0_38 *v16;

    v1 = (struct s_140217560_1 *)sub_144e6ea00(a2, 0);
    v2 = (struct s_1442f75c0_32 *)sub_144f96a30(a2->f0x80_64);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_1442f75c0_33 *)v2->f0x18_64;
    if (v3 == NULL) {
        v2 = (struct s_1442f75c0_32 *)v2->f0x10_64;
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v4 = *(ptr_u *)((void *)v2 + 32);
        for (;;) {
            v5 = v4->f0xc_32;
            if (v5 != 0) {
                v6 = (void *)v4->f0x10_64;
                v7 = (uint64_t)v5 << 3;
                v8 = 0;
                do {
                    v9 = *(ptr_u *)(v6 + v8);
                    if (v9 != NULL) {
                        v2 = (struct s_1442f75c0_32 *)VCALL(v9, 0)(v9, 0x1da56761);
                        if ((uint8_t)(uint64_t)v2 != 0) goto break_b19;
                    }
                    v8 = v8 + 8;
                } while (v7 != v8);
            }
            v4 = (struct s_1442f75c0_37 *)v4->f0x28_64;
            if (v4 == NULL) {
                return (uint64_t)v2;
            }
        }
    } else {
        v10 = (struct s_1442f75c0_34 *)v3->f0x20_64;
        for (;;) {
            v11 = v10->f0xc_32;
            if (v11 != 0) {
                v12 = (void *)v10->f0x10_64;
                v13 = (uint64_t)v11 << 3;
                v14 = 0;
                do {
                    v9 = *(ptr_u *)(v12 + v14);
                    if (v9 != NULL) {
                        v2 = (struct s_1442f75c0_32 *)VCALL(v9, 0)(v9, 0x1da56761);
                        if ((uint8_t)(uint64_t)v2 != 0) goto break_b19;
                    }
                    v14 = v14 + 8;
                } while (v13 != v14);
            }
            v10 = (struct s_1442f75c0_34 *)v10->f0x28_64;
            if (v10 == NULL) {
                return (uint64_t)v2;
            }
        }
    }
break_b19:
    v15 = v9->f0x48_32;
    v2 = (struct s_1442f75c0_32 *)((uint64_t)v15 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
    if (v16 == NULL) {
        return (uint64_t)v2;
    }
    v17 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v17 >> 17) & 0x3ff) != v15 >> 22) {
        return (uint64_t)v2;
    }
    v18 = v16->f0x30_32;
    if ((v17 & v18) != v18) {
        return (uint64_t)v2;
    }
    v19 = (void *)v16->f0x0_64;
    if (v19 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_1442f75c0_32 *)(uint64_t)((uint32_t)(uint64_t)v2 * v16->f0x8_32);
    v20 = v19 + (uint64_t)v2;
    if (*(uint8_t *)(v20 + 48) != 2) {
        return (uint64_t)v2;
    }
    v2 = (struct s_1442f75c0_32 *)sub_143d675f0(v20, v1);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_1442f75c0_32 *)sub_144fe39f0(*(uint32_u *)(v20 + 156));
    if (v2 != NULL) {
        v2 = (struct s_1442f75c0_32 *)sub_1408a3b20(*(uint64_u *)((void *)v2 + 136), 575);
        if (v2 != NULL && (*(uint32_u *)((void *)v2 + 208) & 0x1fc0000) == 0x40000) {
            *(uint8_t *)((void *)v2 + 417) = 1;
        }
    }
    return (uint64_t)v2;
}
