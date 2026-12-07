#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a114a0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"

int8_t sub_143a114a0(struct s_143a114a0_0 *a1, struct s_143a114a0_1 *a2)
{
    void *v1;
    uint32_t v2, v3;
    uint128_t local_28;

    if ((a2->f0x125_8 & 4) == 0 || a2->f0xc4_32 == 0) {
        v1 = *(ptr_u *)a1->f0x0_64;
        local_28 = *(uint128_t *)((void *)a2 + 32);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 22))(v1, &local_28)   != 0) {
            v2 = a2->f0x124_32;
            v3 = *(uint8_t *)a1->f0x8_64 == 0 ? v2 : v2 | 0x80000;
            a2->f0x124_32 = v3 | 0x200000;
            ((int32_t (*)(FD_ANYARGS))sub_1410ce880)(a2, (uint8_t)v3);
        }
    }
    return 1;
}
