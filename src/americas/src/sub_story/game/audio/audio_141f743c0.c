#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f743c0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/network/network_1412deb60.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/network/network_145086440.h"

void *sub_141f743c0(struct s_141f743c0_0 *a1, uint32_t a2)
{
    struct s_141f743c0_32 *v1, *v5;
    struct s_144dd33e0_1 *v2;
    uint32_t v3;
    struct s_1401cb5a0_0 *v4;
    uint64_t v6;
    uint8_t local_48[16];
    uint8_t local_38[16];

    *(uint128_t *)local_48 = 0;
    if ((uint8_t)sub_1412df150(a2, local_48) == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)local_48;
    v2 = *(ptr_u *)&local_48[8];
    v3 = (uint32_t)sub_144dd3460(v1, v2);
    if (v3 != 31) {
        if (v3 != 29) {
            return NULL;
        }
        if ((uint8_t)sub_144dd33e0(v1, v2, 29, 2) == 0) {
            return NULL;
        }
    } else {
        v4 = *(ptr_u *)a1->f0x88_64;
        v5 = (uint8_t)sub_144dd33e0(v1, v2, 31, 2) == 0 ? NULL : v1;
        *(uint128_t *)local_38 = 0;
        sub_1401cb460(v4, v5, local_38);
        v1 = *(ptr_u *)local_38;
        if ((uint8_t)sub_144dd33e0(v1, *(uint64_u *)&local_38[8], 29, 2) == 0) {
            return NULL;
        }
    }
    if (v1 == NULL) {
        return NULL;
    }
    if (v1->f0x8_32 != 0x737dad87) {
        return (void *)v1;
    }
    if (a1->f0x135_8 == 1) {
        v6 = *(uint32_u *)&g_1475a0bec;
    } else {
        if (a1->f0x136_8 != 1) {
            return (void *)v1;
        }
        v6 = *(uint32_u *)&g_1475a0bf0;
    }
    v1 = (struct s_141f743c0_32 *)sub_145086440(v6, local_38, 29);
    return (void *)v1;
}
