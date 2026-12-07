#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144083900.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/physics/physics_140293fd0.h"
#include "americas/src/sub_story/game/network/network_1402945d0.h"
#include "americas/src/sub_story/game/audio/audio_140930720.h"
#include "americas/src/sub_story/game/peds/peds_145161050.h"

void sub_144083900(struct s_144083900_0 *a1, void *a2, uint64_t a3)
{
    uint8_t v1;
    uint64_t v2, v6, v8, v10, v12, v14;
    void *v3, *v4, *v9, *v13;
    struct s_144083900_33 *v5, *v7, *v11;
    uint64_t local_48;
    uint64_t local_40;

    v1 = *(uint8_t *)(a1->f0x8_64 + 29) - 2;
    if (v1 <= 7) {
        if (((uint32_t)135 >> ((uint32_t)v1 & 0x1f)) & 1) {
            return;
        }
    }
    local_48 = 0;
    local_40 = 0;
    sub_140293fd0(a1, a2, &local_48, &local_40);
    v2 = local_40;
    if ((uint64_t)(int32_t)v2 <= a3) {
        return;
    }
    v3 = (void *)local_48;
    v4 = (void *)sub_1451612c0(a1->f0x8_64, v3, a3);
    sub_140930720(v4, a1->f0x10_64);
    v5 = (struct s_144083900_33 *)a1->f0x10_64;
    v6 = VCALL(v5, 4)(v5);
    v7 = (struct s_144083900_33 *)a1->f0x10_64;
    v8 = a3 + 1;
    v9 = v3 + v6 * a3;
    v10 = VCALL(v7, 4)(v7);
    v11 = (struct s_144083900_33 *)a1->f0x10_64;
    v12 = v10 * v8;
    v13 = v3 + v12;
    memmove(v9, v13, VCALL(v11, 4)(v11)   * v2 - v12);
    v14 = v2 - 1;
    sub_1402945d0(a1, a2, v14, 0);
    return;
}
