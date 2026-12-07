#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140697ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffe680.h"

int32_t sub_140697ef0(struct s_140697ef0_0 *a1)
{
    struct s_140697ef0_32 *v1;
    struct s_140697ef0_33 *v2;
    uint32_t v3, v8, v11, v12, v15;
    void *v4, *v13, *v14, *v16;
    uint64_t v5, v6, v9, v17, v18;
    struct s_140697ef0_34 *v7;
    struct s_140697ef0_35 *v10;
    struct s_140698040_0 *v19;

    v1 = (struct s_140697ef0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140697ef0_33 *)v1->f0x20_64;
    for (;;) {
        v3 = v2->f0xc_32;
        if (v3 != 0) {
            v4 = (void *)v2->f0x10_64;
            v5 = (uint64_t)v3 << 3;
            v6 = 0;
            do {
                v7 = *(ptr_u *)(v4 + v6);
                if (v7 == NULL) goto continue_b20;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x1da56761)   == 0) goto continue_b20;
                v8 = v7->f0x48_32;
                v9 = (uint64_t)v8 & 0x1ffff;
                if (v9 == 0x1ffff) {
                    return 0;
                }
                v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
                if (v10 == NULL) {
                    return 0;
                }
                v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                if (((v11 >> 17) & 0x3ff) != v8 >> 22) {
                    return 0;
                }
                v12 = v10->f0x30_32;
                if ((v11 & v12) != v12) {
                    return 0;
                }
                v13 = (void *)v10->f0x0_64;
                if (v13 == NULL) {
                    return 0;
                }
                v14 = v13 + (uint32_t)v9 * v10->f0x8_32;
                if (*(uint8_t *)(v14 + 48) != 2 || a1->f0x30_64 != *(uint64_u *)(v14 + 168)) {
                    return 0;
                }
                if ((uint8_t)sub_144ffe680(*(uint32_u *)(v14 + 156)) == 0) {
                    return 0;
                }
                v15 = a1->f0x3c_32;
                if (v15 == 0) {
                    return 1;
                }
                v16 = (void *)a1->f0x40_64;
                v17 = (uint64_t)v15 << 3;
                v18 = 0;
                for (;;) {
                    v19 = *(ptr_u *)(v16 + v18);
                    if (v19 != NULL) {
                        sub_140698040(v19);
                    }
                    v18 = v18 + 8;
                    if (v17 == v18) {
                        return 1;
                    }
                }
            continue_b20:
                v6 = v6 + 8;
            } while (v5 != v6);
        }
        v2 = (struct s_140697ef0_33 *)v2->f0x28_64;
        if (v2 == NULL) {
            return 0;
        }
    }
}

void sub_140698040(struct s_140698040_0 *a1)
{
    struct s_140698040_32 *v1;

    if (a1->f0x48_8 == 1) {
        v1 = (struct s_140698040_32 *)a1->f0x10_64;
        if (v1 != NULL && v1->f0x50_64 != 0) {
            VCALL(a1, 9)(a1, v1); return;
        }
    }
    return;
}
