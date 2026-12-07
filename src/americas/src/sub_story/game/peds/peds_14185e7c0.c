#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14185e7c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/peds/peds_1411c4ea0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/text/text_144fc0fb0.h"

int32_t sub_14185e7c0(struct s_14185e7c0_0 *a1)
{
    struct s_14185e7c0_32 *v1, *v2, *v3;
    struct s_14185e7c0_33 *v4;
    uint16_t v5;
    void *v6, *v15, *v19, *v20;
    struct s_14185e7c0_34 *v7;
    struct s_14185e7c0_35 *v8;
    uint64_t v9, v10;
    uint32_t v11, v12, v13, v14, v16, v17, v18, v21;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    if (!(((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    v1 = (struct s_14185e7c0_32 *)sub_14185e910(a1);
    v2 = (struct s_14185e7c0_32 *)sub_1411c4f40(a1);
    v3 = v1 != NULL ? v1 : v2;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_14185e7c0_33 *)sub_144f3e9a0(v3->f0x9c_32, 0, 0xffffffff);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x140_16;
    if (v5 == 0) {
        return 0;
    }
    v6 = (void *)v4->f0x138_64;
    v7 = *(ptr_u *)&g_14ab83d70;
    v8 = *(ptr_u *)&g_14abbe2e8;
    v9 = (uint32_t)v5 << 2;
    v10 = 0;
    for (;;) {
        v11 = *(uint32_u *)(v6 + v10);
        if (v11 != 0x1ffff) {
            v12 = v11 & 0x1ffff;
            v13 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v12 << 2));
            if ((v11 ^ v13) <= 0x1ffff && (v14 = v7->f0x30_32, (v13 & v14) == v14)) {
                v15 = (void *)v7->f0x0_64;
                if (v15 != NULL) {
                    v16 = *(uint32_u *)(v15 + v12 * v7->f0x8_32 + 348);
                    if (v16 != 0x1ffff) {
                        v17 = v16 & 0x1ffff;
                        v18 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v17 << 2));
                        if ((~v18 & v8->f0x30_32) == 0 && (v18 & 0x7fe0000) == (v16 & 0xfffe0000)) {
                            v19 = (void *)v8->f0x0_64;
                            if (v19 != NULL) {
                                v20 = v19 + v17 * v8->f0x8_32;
                                if (v20 == a1) {
                                    v21 = ((uint32_t)1 << (*(uint8_t *)(v20 + 48) & 0x1f)) & 0x1c;
                                    if (v21 != 0) {
                                        return ((uint64_t)v21 & 0xffffffffffffff00) | 1;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v10 = v10 + 4;
        if (v9 == v10) {
            return 0;
        }
    }
}

uint64_t sub_14185e910(struct s_14185e910_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_144fc0fb0(a1->f0x30_8, a1->f0x9c_32);
}
