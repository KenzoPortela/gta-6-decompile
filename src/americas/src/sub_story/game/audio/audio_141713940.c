#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141713940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/audio/audio_1411d4910.h"

void sub_141713940(struct s_141713940_0 *a1, struct s_141713940_1 *a2)
{
    uint32_t v1, v3;
    struct s_141713940_32 *v2;
    uint32_t local_2c;
    uint8_t local_28[20];

    a1->f0x0_64 = (uint64_t)a2;
    v1 = a1->f0xa0_32;
    if (v1 <= 17 && ((uint32_t)0x3c003 >> (v1 & 0x1f)) & 1) {
        local_2c = 0;
        v2 = (struct s_141713940_32 *)sub_140533960(a2->f0x20_64, a2->f0x9c_32, &local_2c);
        if (v2->f0x0_64 != 0 && v2->f0x8_64 != 0) {
            v3 = local_2c;
            *(uint128_t *)local_28 = *(uint128_u *)v2;
            *(uint32_u *)&local_28[16] = 0;
            sub_1405339b0(a1, local_28, v3, 0xffffffff, 0x7f13eb4a);
            sub_1417139e0(a1, (void *)a1 + 48);
        }
    }
    a1->f0x110_32 = 0;
    return;
}

void sub_1417139e0(void *a1, struct s_1417139e0_1 *a2)
{
    sub_1411d49f0(a1, a2, a2->f0x18_64, a2->f0x24_32); return;
}
