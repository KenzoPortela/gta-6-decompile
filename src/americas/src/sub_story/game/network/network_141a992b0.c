#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a992b0.h"
#include "americas/src/sub_story/game/audio/audio_1411a3ea0.h"
#include "americas/src/sub_story/game/peds/peds_141657570.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141a992b0(struct s_141a992b0_0 *a1)
{
    int32_t v1, v6, v7;
    uint32_t v2, v10, v12;
    void *v3, *v8, *v13;
    uint64_t v4, v11, v14;
    struct s_141a992b0_32 *v5;
    int64_t v9;
    struct s_141a992b0_33 *v15, *v16;
    uint32_t local_2c;

    v1 = a1->f0x4b8_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = (void *)a1->f0x4b0_64;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(v3 + (v4 << 3));
            if (v5 == NULL) goto continue_141a992d9;
            for (;;) {
                local_2c = v5->f0x8_32;
                sub_1411a3ea0(&local_2c, 0);
                v6 = a1->f0x4b8_32;
                v5 = (struct s_141a992b0_32 *)v5->f0x10_64;
                if (v5 == NULL) {
                    v7 = v4 + 1;
                    if (v7 < v6) {
                        v8 = (void *)a1->f0x4b0_64;
                        v9 = (int64_t)v7 + 1;
                        for (;;) {
                            v5 = *(ptr_u *)(v8 + (v9 << 3) - 8);
                            if (v5 != NULL) break;
                            if (v9 < v6) {
                                v9 = v9 + 1;
                            } else {
                                break;
                            }
                        }
                        v4 = v9 - 1;
                    }
                }
                if (v5 == NULL) {
                    v2 = v6;
                    goto break_b4;
                }
            }
        continue_141a992d9:
            v4 = v4 + 1;
            if ((uint64_t)v1 == v4) {
                v2 = v1;
                break;
            }
        }
    }
break_b4:
    v10 = a1->f0x4c0_32;
    if (((v10 != 0) & (v2 != 0)) != 1) {
        a1->f0x4c0_32 = 0;
        return;
    }
    v11 = 0;
    v12 = v10;
    for (;;) {
        v13 = (void *)a1->f0x4b0_64;
        v14 = v11 << 3;
        v15 = *(ptr_u *)(v13 + v14);
        if (v15 != NULL) {
            do {
                v16 = (struct s_141a992b0_33 *)v15->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 24);
                v12 = v12 - 1;
                v15 = v16;
            } while (v15 != NULL);
            v13 = (void *)a1->f0x4b0_64;
        }
        *(uint64_u *)(v13 + v14) = 0;
        v11 = v11 + 1;
        if (((v11 < v2) & (v12 != 0)) == 0) break;
    }
    a1->f0x4c0_32 = 0;
    return;
}
