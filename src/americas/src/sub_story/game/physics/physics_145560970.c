#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_1425694a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256f930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256f970.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1456f42f0.h"

void *sub_145560970(struct s_145560970_0 *a1, uint32_t a2)
{
    int32_t v1;
    struct s_145560970_32 *v2, *v8;
    uint64_t v3, v6;
    struct s_14256f930_0 *v4;
    uint32_t v5, v7;
    void *v9;

    sub_140004b40(&g_14764a8f8);
    v1 = a1->f0x14_32;
    if (v1 >= 1) {
        v2 = (struct s_145560970_32 *)a1->f0x18_64;
        v3 = v1;
        do {
            if (v2->f0x0_32 == a2) {
                v4 = (struct s_14256f930_0 *)v2->f0x8_64;
                sub_144d9dab0(&g_14764a8f8);
                return (void *)v4;
            }
            v2 = (void *)v2 + 16;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    v4 = (struct s_14256f930_0 *)sub_14256f970();
    if (v4 != NULL) {
        sub_14256f930(v4, 1, 0);
    }
    v5 = a1->f0x14_32;
    if (v5 != a1->f0x10_32) {
        v6 = v5;
    } else {
        v7 = v5 >> 1;
        ((void (*)(FD_ANYARGS))sub_1456f42f0)((void *)a1 + 16, (v5 > 1 ? v7 : 1) + v5, (uint8_t)v7);
        v6 = a1->f0x14_32;
    }
    v8 = (struct s_145560970_32 *)a1->f0x18_64;
    a1->f0x14_32 = v6 + 1;
    v9 = (void *)v8 + ((uint64_t)(uint32_t)v6 << 4);
    *(ptr_u *)(v9 + 8) = v4;
    *(uint32_u *)v9 = a2;
    sub_144d9dab0(&g_14764a8f8);
    return (void *)v4;
}
