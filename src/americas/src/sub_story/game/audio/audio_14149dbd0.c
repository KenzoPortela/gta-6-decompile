#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14149dbd0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_1401cb250.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/network/network_1412deb60.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"

void *sub_14149dbd0(struct s_14149dbd0_0 *a1)
{
    struct s_14149dbd0_32 *v1;
    uint64_t v2;
    void *v3, *v6, *v7, *v8;
    struct s_144dd33e0_1 *v4;
    uint32_t v5;
    uint8_t local_38[16];
    uint8_t local_28[16];

    *(uint128_t *)local_38 = 0;
    v1 = (struct s_14149dbd0_32 *)a1->f0x360_64;
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v2 = v1->f0x1c_32;
    }
    if ((uint8_t)sub_1412df150(v2, local_38) == 0) {
        return NULL;
    }
    v3 = *(ptr_u *)local_38;
    v4 = *(ptr_u *)&local_38[8];
    v5 = (uint32_t)sub_144dd3460(v3, v4);
    if (v5 == 56) {
        v6 = (uint8_t)sub_144dd33e0(v3, v4, 56, 2) != 0 ? v3 : NULL;
        return v6;
    }
    if (v5 == 31) {
        v7 = (uint8_t)sub_144dd33e0(v3, v4, 31, 2) == 0 ? NULL : v3;
        *(uint128_t *)local_28 = 0;
        sub_1401cb460(a1, v7, local_28);
        v8 = *(ptr_u *)local_28;
        v6 = (uint8_t)sub_144dd33e0(v8, *(uint64_u *)&local_28[8], 56, 2) != 0 ? v8 : NULL;
        return v6;
    }
    return NULL;
}
