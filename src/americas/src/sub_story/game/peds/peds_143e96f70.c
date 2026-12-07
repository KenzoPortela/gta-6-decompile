#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e96f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e560.h"

void sub_143e96f70(struct s_143e96f70_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_142661250_1 *v3;
    struct s_143e96f70_32 *v4;
    uint32_t v5, v6;
    void *v7;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_142661250_1 *)sub_1407ba630(local_18);
    if (v3 == NULL) {
        return;
    }
    v4 = *(ptr_u *)&g_149e576c8;
    v5 = a2 >> 8;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) == 0 && ((v6 ^ (a2 << 24)) & 0x7f000000) == 0) {
        v7 = (void *)v4->f0x0_64;
        if (v7 != NULL) {
            sub_142661250(v7 + v5 * v4->f0x8_32, v3); return;
        }
    }
    return;
}
