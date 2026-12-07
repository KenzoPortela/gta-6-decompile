#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145712c60.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dc890.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/network/network_140d65410.h"
#include "americas/src/sub_story/game/network/network_140d65560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1461dd290::sub_145712c60(float a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_140d65560_0 *v4;
    uint8_t local_38[16];

    v1 = this->f0x10_32 - 2;
    if (v1 > 3) {
        v2 = 0xe38fcf16;
    } else {
        v2 = *(uint32_u *)(g_1461e0148 + ((uint64_t)v1 << 2));
    }
    *(uint128_t *)local_38 = 0;
    sub_1405dc890(v2, ((char *)((void *)this)) + 24, ((struct s_1400095e0_32 *)(local_38)), 1);
    sub_1407b0760(((struct s_1404cd4d0_32 *)(local_38)));
    v3 = *(uint64_u *)&local_38[8];
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v4 = (struct s_140d65560_0 *)this->f0x18_64;
    if (v4 != NULL) {
        this->f0x30_32 = as_u32(a2);
        sub_140d65560(v4);
    }
    return;
}
