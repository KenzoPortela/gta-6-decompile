#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431c42f0.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1431c42f0(struct s_1431c42f0_0 *a1)
{
    uint32_t v1, v12, v13, v15, v16;
    void *v2, *v4, *v7, *v10, *v14;
    uint64_t v3, v8, v9, v11;
    struct s_1431c42f0_32 *v5;
    uint16_t v6;

    v1 = a1->f0x8_32;
    v2 = (void *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) goto L_b21;
            v4 = v4 + 16;
        }
    }
    if ((uint32_t)v3 != v1) {
        for (;;) {
            v5 = *(ptr_u *)(v2 + ((uint64_t)(uint32_t)v3 << 4) + 8);
            if (v5 != NULL) {
                v6 = v5->f0x12_16;
                if (v6 != 0) {
                    v7 = (void *)v5->f0x8_64;
                    v8 = (uint64_t)((uint32_t)v6 << 3) * 3;
                    v9 = 0;
                    do {
                        v10 = v7 + v9;
                        if (*(uint16_u *)(v10 + 18) == 0) goto continue_b12;
                        v11 = *(uint64_u *)(v10 + 8);
                        if (v11 != 0) {
                            sub_144d9c130(v11);
                        }
                    continue_b12:
                        v9 = v9 + 24;
                    } while (v8 != v9);
                    if (v7 != NULL) {
                        sub_144d9c130(v7);
                    }
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
            }
            for (;;) {
                v12 = (uint32_t)v3 + 1;
                if (v12 >= v1) {
                    if (v12 == v1) {
                        v2 = (void *)a1->f0x10_64;
                        goto L_b21;
                    }
                    v3 = v12;
                } else {
                    if (*(uint32_u *)(v2 + ((uint64_t)v12 << 4)) != 0) break;
                    v3 = v12;
                }
            }
            v3 = v12;
        }
    }
L_b21:
    v13 = a1->f0xc_32;
    v14 = v2;
    v15 = v13;
    while (v15 != 0) {
        if (*(uint32_u *)v14 != 0) {
            v16 = v15 - 1;
            *(uint32_u *)v14 = 0;
            a1->f0xc_32 = v16;
            v15 = v16;
        }
        v14 = v14 + 16;
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}
