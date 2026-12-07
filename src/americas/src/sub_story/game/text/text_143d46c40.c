#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143d46c40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"

int32_t sub_143d46c40(struct s_143d46c40_0 *a1, struct s_143d46c40_1 *a2)
{
    struct s_143d46c40_32 *v1;
    uint32_t v2;
    int32_t v3, v8;
    uint64_t v4, v5, v7;
    struct s_143d46c40_33 *v6;

    v1 = (struct s_143d46c40_32 *)a1->f0x0_64;
    v2 = a2->f0x8_32;
    v3 = v1->f0x170_32;
    if (v3 != 0) {
        v4 = (int64_t)v3 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)((void *)v1 + v5 + 112);
            if (v6 != NULL && v6->f0xc_32 == v2) {
                return 0;
            }
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    v7 = VCALL(a2, 1)(a2, a1->f0x8_64, v2);
    v8 = v1->f0x170_32;
    v1->f0x170_32 = v8 + 1;
    *(uint64_u *)((void *)v1 + ((int64_t)v8 << 3) + 112) = v7;
    return 0;
}
