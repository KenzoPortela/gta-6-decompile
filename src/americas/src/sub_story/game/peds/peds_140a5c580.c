#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a5c580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/animation/animation_145218c40.h"

void sub_140a5c580(struct s_144e25680_0 *a1, int32_t a2, uint32_t a3)
{
    struct s_140a5c580_32 *v1;

    v1 = (struct s_140a5c580_32 *)sub_140a5c5b0(a1, (uint32_t)a2);
    if (v1 != NULL) {
        v1->f0x1ad_8 = (v1->f0x1ad_8 & 0xfb) | ((uint8_t)a3 << 2);
    }
    return;
}

void *sub_140a5c5b0(struct s_144e25680_0 *a1, int32_t a2)
{
    void *v1;
    uint8_t local_28[33];

    *(uint128_t *)local_28 = 0;
    *(uint32_u *)&local_28[16] = 0xffffffff;
    *(uint64_u *)&local_28[24] = 0xffffffff00000000;
    *(uint8_t *)&local_28[32] = 0;
    if ((uint8_t)sub_144e25680(a1, (uint32_t)a2, local_28) == 0) {
        v1 = NULL;
    } else {
        v1 = (void *)sub_145219b70(local_28);
    }
    return v1;
}
