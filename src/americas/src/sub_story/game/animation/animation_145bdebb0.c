#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145bdebb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/network/network_1401154a0.h"
#include "americas/src/sub_story/game/physics/physics_1409df920.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cf760.h"
#include "americas/src/sub_story/game/audio/audio_14237fba0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145bdebb0(struct s_145bdebb0_0 *a1)
{
    void *v1;
    uint64_t v2, v5;
    uint8_t v3;
    struct s_140115800_0 *v4;
    uint8_t local_40[32];

    if (a1->f0x1448_64 != 0) {
        return;
    }
    *(uint64_u *)&local_40[8] = 0x400000004;
    *(ptr_u *)local_40 = (void *)&g_14667d140;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4696;
        v3 = *(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_40[24] = *(uint64_u *)v2;
        if (v3 == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
        *(uint64_u *)&local_40[24] = *(uint64_u *)v2;
    }
    v4 = *(ptr_u *)&g_14abcd240;
    *(ptr_u *)v2 = local_40;
    *(uint64_u *)&local_40[16] = 0x1002009;
    sub_145bdecc0(v4, (void *)a1 + 5192);
    *(ptr_u *)local_40 = (void *)&g_14667d140;
    v5 = *(uint64_u *)&local_40[24];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v2 = v5;
    return;
}

void sub_145bdecc0(struct s_140115800_0 *a1, void *a2)
{
    uint64_t local_8;

    local_8 = *(uint64_u *)&g_146882898;
    sub_1419cf760(a1, "platform:/data/ui/loose/feeds/uiFeedConditions", "zmt", &local_8, a2);
    return;
}
