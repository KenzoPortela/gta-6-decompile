#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a53f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/audio/audio_1406d91a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/camera/camera_143060b70.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

void sub_145a53f10(void *a1, struct s_145a53f10_1 *a2)
{
    uint64_t v1, v3, v7;
    struct s_145a53f10_32 *v2;
    void *v4, *v6;
    struct s_145a53f10_33 *v5;
    uint8_t local_50[48];

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 85))(a1)   == 0) {
        return;
    }
    v1 = sub_1450e1520(a2->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_145a53f10_32 *)sub_143060b70(a2);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_141138570(v2, a2, 0);
    if ((uint32_t)v3 == -1) {
        return;
    }
    if ((int32_t)v3 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v3 & 0x3f)) & 1) == 0) {
        v4 = (void *)&g_14ab6c948;
    } else {
        v4 = (void *)(v1 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)v3 << 2)) * 40 + 136);
    }
    v5 = *(ptr_u *)v4;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (void *)v5->f0x20_64;
    }
    if (v6 != v2) {
        v7 = sub_1406d91a0(a2->f0x9c_32, v2->f0x20_32);
        if (v7 != 0) {
            *(uint32_u *)&local_50[8] = 0;
            *(uint8_t *)&local_50[12] = 0;
            *(uint16_u *)&local_50[13] = 257;
            *(uint64_u *)local_50 = 0x300000000;
            *(uint32_u *)&local_50[15] = 0;
            *(uint16_u *)&local_50[19] = 0;
            *(uint128_u *)&local_50[24] = 0;
            *(uint64_u *)&local_50[40] = 0;
            sub_140532b80(v1 + 16, v7 + 32, (uint32_t)v3, local_50);
        }
    }
    return;
}
