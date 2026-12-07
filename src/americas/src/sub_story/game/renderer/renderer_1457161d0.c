#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457161d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140d30dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d9eca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b60f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1457161d0(void)
{
    if (*(uint8_t *)&g_1476b4592 == 1) {
        if (*(uint8_t *)&g_1476b4591 == 0) {
            sub_145716200(*(uint64_u *)&g_1476b4508);
            *(uint8_t *)&g_1476b4591 = 1;
        }
    }
    return;
}

void sub_145716200(uint64_t a1)
{
    void *v1;
    struct s_145716200_34 *v2;
    uint64_t v3;
    uint64_t local_20;

    if (*(uint8_t *)&g_1476b4592 != 1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)v1;
    local_20 = a1;
    sub_1453b60f0(v2->f0x12a8_64, a1 != 0, &local_20, 0, 1, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = v2->f0x12a8_64 + 0x1237c;
    if (*(uint8_t *)v3 == 1) {
        *(uint8_t *)v3 = 0;
    }
    return;
}
