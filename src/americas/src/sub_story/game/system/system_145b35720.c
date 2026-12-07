#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b35720.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5b060.h"

void sub_145b35720(void)
{
    uint32_t v1, v4;
    uint64_t v2, v3, v5;
    uint64_t local_48;
    uint8_t local_40[16];

    v1 = *(uint32_u *)&g_147667184;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 * 976;
    v3 = 0;
    do {
        if (*(int8_t *)(g_147667552 + v3) <= -1) {
            local_48 = *(uint64_u *)(g_1476674d0 + v3);
            sub_145b357c0(local_40, &local_48);
            v4 = *(uint32_u *)&local_40[12];
            v5 = (uint64_t)(v4 & 0xf) * 152 + ((uint64_t)(v4 >> 4) * 2448 + *(uint64_u *)local_40);
            *(uint16_u *)(v5 + 160) = 0xffff;
            *(uint8_t *)(v5 + 162) = 0;
        }
        v3 = v3 + 976;
    } while (v2 != v3);
    return;
}

void sub_145b357c0(struct s_145b357c0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;

    sub_145b5b0c0(a1, a2);
    if (a1->f0x10_8 == 1) {
        v1 = a1->f0xc_32;
        v2 = (uint64_t)(v1 & 0xf) * 152 + ((uint64_t)(v1 >> 4) * 2448 + a1->f0x0_64);
        *(uint64_u *)(v2 + 16) = *(uint64_u *)a2;
        *(v256_u *)(v2 + 40) = v256(0, 0, 0, 0);
        *(v256_u *)(v2 + 72) = v256(0, 0, 0, 0);
        *(uint32_u *)(v2 + 104) = 0;
    }
    return;
}
