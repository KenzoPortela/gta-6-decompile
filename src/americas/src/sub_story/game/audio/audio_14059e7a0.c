#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14059e7a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"

void sub_14059e7a0(struct s_14059e7a0_0 *a1)
{
    int32_t v1, v5, v7;
    void *v2, *v8;
    uint64_t v3;
    struct s_14059e7a0_32 *v4;
    struct s_14059e7a0_33 *v6;
    int64_t v9;

    v1 = a1->f0x8_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) {
            v5 = v1;
            break;
        }
        v3 = v3 + 1;
        if ((uint32_t)v1 == v3) {
            return;
        }
    }
    do {
        v6 = (struct s_14059e7a0_33 *)v4->f0x8_64;
        if (v6 != NULL && (v6->f0x0_8 & 1) != 0) {
            sub_14059e830(v6);
            v5 = a1->f0x8_32;
        }
        v4 = (struct s_14059e7a0_32 *)v4->f0x10_64;
        if (v4 != NULL) continue;
        v7 = v3 + 1;
        if (v7 >= v5) continue;
        v8 = (void *)a1->f0x0_64;
        v9 = (int64_t)v7 + 1;
        for (;;) {
            v4 = *(ptr_u *)(v8 + (v9 << 3) - 8);
            if (v4 != NULL) break;
            if (v9 < v5) {
                v9 = v9 + 1;
            } else {
                break;
            }
        }
        v3 = v9 - 1;
    } while (v4 != NULL);
    return;
}

void sub_14059e830(struct s_14059e830_0 *a1)
{
    a1->f0x70_8 = 1;
    return;
}
