#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14580fca0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/network/network_141a44f30.h"
#include "americas/src/sub_story/game/audio/audio_14580fd70.h"
#include "americas/src/sub_story/game/audio/audio_14580fd80.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

void sub_14580fca0(struct class_1465c0640 *a1, struct s_14580fca0_1 *a2)
{
    uint16_t v1, v4, v7;
    void *v2, *v3, *v5, *v9;
    uint64_t v6, v8;

    ((struct class_1466c7160 *)(a1))->sub_14580fd80();
    v1 = a2->f0x18_16;
    if (v1 == 0) {
        return;
    }
    if (a1->f0x2aa_16 >= v1) {
        v2 = (void *)a2->f0x10_64;
        v3 = ((char *)(v2)) + ((uint64_t)v1 << 3);
    } else {
        sub_14582c260(((struct s_14056f380_0 *)(((char *)((void *)a1)) + 672)), v1, a1->f0x2a8_16);
        v4 = a2->f0x18_16;
        if (v4 == 0) {
            return;
        }
        v2 = (void *)a2->f0x10_64;
        v3 = ((char *)(v2)) + ((uint64_t)v4 << 3);
    }
    for (;;) {
        v5 = *(ptr_u *)v2;
        if (v5 != NULL) {
            v6 = sub_14580fd70(v5);
            v7 = a1->f0x2a8_16;
            if (v7 == a1->f0x2aa_16) {
                sub_14582c260(((struct s_14056f380_0 *)(((char *)((void *)a1)) + 672)), (uint64_t)v7 + 16, v7);
                v8 = a1->f0x2a8_16;
            } else {
                v8 = v7;
            }
            v9 = (void *)a1->f0x2a0_64;
            a1->f0x2a8_16 = v8 + 1;
            *(uint64_u *)(((char *)(v9)) + ((uint64_t)(uint16_t)v8 << 3)) = v6;
        }
        v2 = ((char *)(v2)) + 8;
        if (v2 == v3) break;
    }
    return;
}
