#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145506a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0a0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_1403dde80.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141256450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

void sub_145506a00(struct s_145506a00_0 *a1)
{
    uint32_t v1, v3, v4, v9, v22, v24, v25;
    struct s_145506a00_32 *v2;
    void *v5, *v7, *v10, *v15, *v26;
    struct s_145506a00_33 *v6;
    int32_t v8, v13, v14;
    uint64_t v11, v17, v19, v21;
    struct s_145506a00_34 *v12;
    int64_t v16;
    struct s_145506a00_35 *v18, *v20;
    struct s_145506a00_36 *v23;
    struct s_141258080_0 *v27;

    v1 = a1->f0x8_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = (struct s_145506a00_33 *)sub_144d9f7c0(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
                    if (v6 != NULL) {
                        v7 = (void *)v6->f0x1eb0_64;
                        if (v7 != NULL) {
                            *(uint64_u *)(v7 + ((uint64_t)a1->f0x0_32 << 3) + 136) = 0;
                        }
                    }
                }
            }
        }
    }
    if (a1->f0x30_8 != 1) {
        return;
    }
    v8 = a1->f0x20_32;
    if (v8 < 1) {
        v9 = v8;
    } else {
        v10 = (void *)a1->f0x18_64;
        v11 = 0;
        for (;;) {
            v12 = *(ptr_u *)(v10 + (v11 << 3));
            if (v12 != NULL) break;
            v11 = v11 + 1;
            if ((uint64_t)v8 == v11) {
                v9 = v8;
                goto L_b21;
            }
        }
        do {
            sub_1401bd0b0((void *)v12 + 24);
            v13 = a1->f0x20_32;
            v12 = (struct s_145506a00_34 *)v12->f0x40_64;
            if (v12 != NULL) continue;
            v14 = v11 + 1;
            if (v14 >= v13) continue;
            v15 = (void *)a1->f0x18_64;
            v16 = (int64_t)v14 + 1;
            for (;;) {
                v12 = *(ptr_u *)(v15 + (v16 << 3) - 8);
                if (v12 != NULL) break;
                if (v16 < v13) {
                    v16 = v16 + 1;
                } else {
                    break;
                }
            }
            v11 = v16 - 1;
        } while (v12 != NULL);
        v9 = v13;
    }
L_b21:
    if (v9 != 0) {
        v17 = 0;
        do {
            v18 = *(ptr_u *)(a1->f0x18_64 + (v17 << 3));
            if (v18 == NULL) goto continue_b28;
            do {
                v19 = v18->f0x38_64;
                v20 = (struct s_145506a00_35 *)v18->f0x40_64;
                v18->f0x34_32 = 0;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                v18->f0x30_32 = 0;
                v18->f0x38_64 = 0;
                sub_1401bd0a0((void *)v18 + 24);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 72);
                v18 = v20;
            } while (v18 != NULL);
            v9 = a1->f0x20_32;
        continue_b28:
            v17 = v17 + 1;
        } while (v17 < v9);
    }
    v21 = a1->f0x18_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    a1->f0x18_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x20_32 = 0;
    v22 = a1->f0x8_32;
    if (v22 != 0x1ffff) {
        v23 = *(ptr_u *)&g_14abb6918;
        v24 = v22 & 0x1ffff;
        v25 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
        if ((~v25 & v23->f0x30_32) == 0) {
            if ((v25 & 0x7fe0000) == (v22 & 0xfffe0000)) {
                v26 = (void *)v23->f0x0_64;
                if (v26 != NULL) {
                    v27 = *(ptr_u *)(sub_144d9f7c0(*(uint32_u *)(v26 + v24 * v23->f0x8_32 + 156)) + 7856);
                    if (v27 != NULL) {
                        sub_141258080(v27, a1);
                    }
                    sub_141258130(a1);
                }
            }
        }
    }
    a1->f0x8_32 = 0x1ffff;
    a1->f0x30_8 = 0;
    return;
}
