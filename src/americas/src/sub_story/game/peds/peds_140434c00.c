#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140434c00.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_142bc3780.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_140434c00(struct s_14024c4a0_0 *a1, void *a2, uint8_t a3)
{
    int32_t v1;
    void *v2;
    uint64_t v3, v4;
    uint8_t local_230[16];
    uint8_t local_220[512];

    *(ptr_u *)&local_230[8] = local_220;
    *(uint64_u *)local_230 = 128;
    sub_142bc3780(a1, local_230, a3);
    v1 = *(uint32_u *)&local_230[4];
    v2 = *(ptr_u *)&local_230[8];
    if (v1 >= 1) {
        v3 = *(uint64_u *)&g_146df5b88;
        v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_146df5b88 = v4;
        *(uint32_u *)a2 = *(uint32_u *)(v2 + ((int64_t)(int32_t)f32_to_i32_trunc((float)v1 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v4 & 0x7fff)) << 2));
    }
    *(uint32_u *)&local_230[4] = 0;
    if (((v2 == NULL) | ((void *)local_220 == v2)) == 0) {
        sub_144d9c130(v2);
    }
    return v1 > 0;
}
