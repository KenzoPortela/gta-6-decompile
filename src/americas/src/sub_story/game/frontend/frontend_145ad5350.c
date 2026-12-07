#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145ad5350.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_141d2e500.h"
#include "americas/src/sub_story/game/network/network_143dd6d30.h"

uint64_t class_1462041e0__vf1(uint64_t a1, struct s_145ad5350_1 *a2)
{
    uint64_t v1;

    v1 = VCALL(a2, 1)(a2);
    if (__builtin_expect(!!((uint32_t)v1 == 4 && a2->f0x8_8 == 1), 0)) {
        return sub_145ad5380();
    }
    return v1;
}

uint64_t sub_145ad5380(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_143dd77a0;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_141d2e500(0, local_20);
}
