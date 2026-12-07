#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145748930.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140d60310.h"
#include "americas/src/sub_story/game/vfx/vfx_1412753b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b69e70.h"

void sub_145748930(struct class_1466beb80 *a1, void *a2, struct s_1412753b0_1 *a3)
{
    uint8_t local_58[16];
    uint8_t local_48[47];

    VCALL(a2, 138)(a2, local_58, *(uint8_t *)(a1->f0x3b0_64 + 2520) == 1);
    sub_1412753b0(a1->f0x3b0_64, a3, local_58);
    *(uint128_t *)local_48 = *(uint128_t *)a3;
    *(uint64_u *)&local_48[24] = 0x1ffff;
    *(uint64_u *)&local_48[32] = 0xbf800000;
    *(uint16_u *)&local_48[44] = 0;
    *(uint8_t *)&local_48[46] = 0;
    *(ptr_u *)&local_48[16] = local_58;
    *(uint32_u *)&local_48[40] = 0x3f800000;
    sub_141b69e70(a1->f0x3b0_64, local_48);
    return;
}
