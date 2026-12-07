#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456acf20.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/network/network_1402695a0.h"
#include "americas/src/sub_story/game/stats/stats_14026a640.h"
#include "americas/src/sub_story/game/peds/peds_140555550.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"

void sub_1456acf20(struct s_1456acf20_0 *a1)
{
    uint64_t v1;
    uint8_t local_28[8];
    uint64_t local_20;

    v1 = sub_1456acf80();
    sub_140555550(local_28);
    sub_1456acf90(*(uint32_u *)local_28, (uint32_t)v1);
    *(uint64_u *)local_28 = a1->f0x8_32;
    local_20 = (int32_t)a1->f0xc_32;
    sub_14026a640(0x4b5d12fd, 0, local_28, &local_20);
    return;
}

int32_t sub_1456acf80(void)
{
    return *(uint32_u *)&g_149891d40;
}

void sub_1456acf90(uint32_t a1, uint32_t a2)
{
    void *v1;

    v1 = *(ptr_u *)&g_149e24d98;
    if (v1 == NULL) {
        return;
    }
    sub_1402695a0(v1 + 296, a1, a2); return;
}
