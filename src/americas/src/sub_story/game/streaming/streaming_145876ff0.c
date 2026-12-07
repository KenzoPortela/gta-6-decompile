#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145876ff0.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/weapons/weapons_1415099e0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/streaming/streaming_145877110.h"

void sub_145876ff0(struct s_145877040_0 *a1, void *a2)
{
    uint8_t local_38[32];

    *(v256_u *)local_38 = *(v256_u *)a2;
    sub_145877040(a1, local_38);
    *(v256_u *)local_38 = *(v256_u *)a2;
    sub_145877040((void *)a1 + 208, local_38);
    return;
}

void sub_145877040(struct s_145877040_0 *a1, struct s_145877040_1 *a2)
{
    void *v1, *v4, *v5;
    uint32_t v2;
    uint64_t v3, v6, v7;

    v1 = (void *)a1->f0x40_64;
    v2 = a1->f0x3c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 5;
        v4 = v1 + v3;
        v5 = v1;
        for (;;) {
            if ((uint8_t)sub_145227dc0(*(uint64_u *)v5, *(uint64_u *)(v5 + 16), a2->f0x0_64, a2->f0x10_64) != 0) break;
            if (v3 == 32) {
                v6 = v2;
                goto L_b1;
            }
            v5 = v5 + 32;
            v3 = v3 - 32;
        }
        v6 = v2;
        v4 = v5;
    } else {
        v6 = 0;
        v4 = v1;
    }
L_b1:
    v7 = (uint32_t)v6;
    if ((uint64_t)v4 == (v7 << 5) + (uint64_t)v1) {
        if ((uint32_t)v6 == a1->f0x38_32) {
            ((void (*)(FD_ANYARGS))sub_145877110)((void *)a1 + 56, ((uint32_t)v6 > 1 ? (uint32_t)v6 >> 1 : 1) + (uint32_t)v6, __noarg);
            v6 = a1->f0x3c_32;
            v7 = v6;
            v1 = (void *)a1->f0x40_64;
        }
        a1->f0x3c_32 = (uint32_t)v6 + 1;
        *(v256_u *)(v1 + (v7 << 5)) = *(v256_u *)a2;
    }
    return;
}
