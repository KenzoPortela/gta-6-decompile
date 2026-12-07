#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410798d0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_1407a94a0.h"

void sub_1410798d0(struct s_1410798d0_0 *a1)
{
    struct s_1410798d0_32 *v1;
    uint32_t v2, v6;
    void *v3, *v7;
    int32_t v4, v8;
    struct s_1410798d0_33 *v5;

    if (a1->f0x88_16 != 0) {
        v1 = (void *)a1 + 120;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8);
            if (v3 != NULL) {
                VCALL(v3, 11)(v3);
            }
            v4 = v2 + 1;
            if (v4 < v1->f0x10_16) {
                v2 = v4;
            } else {
                v2 = 0;
                v1 = NULL;
            }
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    if (a1->f0xa0_16 == 0) {
        return;
    }
    v5 = (void *)a1 + 144;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(v5->f0x8_64 + ((uint64_t)v6 << 4) + 8);
        if (v7 != NULL) {
            VCALL(v7, 11)(v7);
        }
        v8 = v6 + 1;
        if (v8 < v5->f0x10_16) {
            v6 = v8;
        } else {
            v6 = 0;
            v5 = NULL;
        }
    } while (((v5 != NULL) | (v6 != 0)) != 0);
    return;
}
