#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140865730.h"
#include "americas/src/sub_story/game/physics/physics_1400c3e00.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140865730(struct s_140865760_0 *a1)
{
    sub_140865740(a1); return;
}

void sub_140865740(struct s_140865760_0 *a1)
{
    sub_140865760(a1);
    sub_140865760((void *)a1 + 24); return;
}

void sub_140865760(struct s_140865760_0 *a1)
{
    int32_t v1, v8, v15, v16;
    void *v2, *v9, *v12, *v17;
    uint64_t v3;
    struct s_140865760_32 *v4, *v7;
    struct s_140865760_33 *v5;
    uint32_t v6, v11;
    int64_t v10, v18;
    struct s_140865760_34 *v13, *v14;

    v1 = a1->f0x8_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return;
        }
    }
    do {
        v5 = (struct s_140865760_33 *)v4->f0x8_64;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            VCALL(v5, 1)(v5);
            if (__builtin_expect(!!((uint8_t)sub_140688e20(v5->f0x18_32) != 0), 0)) {
                v6 = a1->f0x8_32;
                v7 = (struct s_140865760_32 *)v4->f0x10_64;
                if (v7 == NULL) {
                    v8 = v3 + 1;
                    if (v8 < (int32_t)v6) {
                        v9 = (void *)a1->f0x0_64;
                        v10 = (int64_t)v8 + 1;
                        for (;;) {
                            v7 = *(ptr_u *)(v9 + (v10 << 3) - 8);
                            if (v7 != NULL) break;
                            if (v10 < (int32_t)v6) {
                                v10 = v10 + 1;
                            } else {
                                break;
                            }
                        }
                        v3 = v10 - 1;
                    }
                }
                if (v6 != 0) {
                    v11 = v4->f0x0_32;
                    v12 = (void *)(a1->f0x0_64 + ((uint64_t)(v11 % v6) << 3));
                    v13 = *(ptr_u *)v12;
                    if (v13 != NULL) {
                        if (v11 != v13->f0x0_32) {
                            for (;;) {
                                v14 = (struct s_140865760_34 *)v13->f0x10_64;
                                if (v14 == NULL) goto L_b21;
                                if (v11 == v14->f0x0_32) {
                                    v12 = (void *)v13 + 16;
                                    v13 = v14;
                                    break;
                                }
                                v13 = v14;
                            }
                        }
                        *(uint64_u *)v12 = v13->f0x10_64;
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 24);
                        a1->f0x10_32 = a1->f0x10_32 - 1;
                    }
                }
            L_b21:
                VCALL(v5, 0)(v5, 1);
                v4 = v7;
                continue;
            }
            VCALL(v5, 2)(v5);
        }
        v4 = (struct s_140865760_32 *)v4->f0x10_64;
        if (v4 != NULL) continue;
        v15 = a1->f0x8_32;
        v16 = v3 + 1;
        if (v16 >= v15) continue;
        v17 = (void *)a1->f0x0_64;
        v18 = (int64_t)v16 + 1;
        for (;;) {
            v4 = *(ptr_u *)(v17 + (v18 << 3) - 8);
            if (v4 != NULL) break;
            if (v18 < v15) {
                v18 = v18 + 1;
            } else {
                break;
            }
        }
        v3 = v18 - 1;
    } while (v4 != NULL);
    return;
}
