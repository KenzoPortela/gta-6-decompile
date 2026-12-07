#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1409fdd00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/audio/audio_1407bba20.h"
#include "americas/src/sub_story/game/physics/physics_1409fde00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

int32_t sub_1409fdd00(struct s_1409fdd00_0 *a1)
{
    struct s_1409fdd00_32 *v1;
    struct s_1409fdd00_33 *v2;
    struct s_1409fdd00_34 *v3;
    uint64_t v4, v5;
    uint64_t local_68;
    uint8_t local_60[69];

    v1 = (struct s_1409fdd00_32 *)sub_144db7b80(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_1409fdd00_33 *)v1->f0x20_64;
        v3 = (struct s_1409fdd00_34 *)v2->f0x68_64;
        return sub_1409fddb0(v3->f0x8_64, v3->f0x44_8, v2->f0xa8_32);
    }
    sub_1407bc5d0(local_60);
    sub_144fd9dd0(&local_68, sub_14023cb90());
    sub_1407bc650(a1, local_60);
    sub_144fd9d80(local_68);
    v4 = *(uint64_u *)&local_60[8];
    v5 = sub_1409fddb0(v4, *(uint8_t *)&local_60[68], 0);
    *(uint32_u *)&local_60[4] = 0;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    return v5;
}

int32_t sub_1409fddb0(uint64_t a1, uint8_t a2, uint32_t a3)
{
    uint64_t v1, v5;
    int64_t v2, v4;
    void *v3, *v6;

    v1 = a2;
    v2 = v1 + 1;
    v3 = (void *)(a1 + (((uint32_t)a2 << 6) + (v1 << 2)) - 68);
    do {
        v4 = v2 - 1;
        if (__builtin_expect(!!(v2 < 2), 0)) {
            v5 = 6;
            break;
        }
        v6 = v3 - 68;
        v5 = sub_1409fde00(*(uint32_u *)v3);
        v2 = v4;
        v3 = v6;
    } while ((uint32_t)v5 == a3);
    return v5;
}
