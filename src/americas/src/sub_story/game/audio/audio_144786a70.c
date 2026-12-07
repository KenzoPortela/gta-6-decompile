#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144786a70.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/camera/camera_1407f2ec0.h"

int8_t sub_144786a70(void *a1, struct s_144786a70_1 *a2, uint64_t a3)
{
    struct s_144786a70_32 *v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    v1 = (struct s_144786a70_32 *)a2->f0x98_64;
    return sub_1407f2ec0(a2->f0x90_64, v1->f0x0_64, v1->f0x30_32, a3 >> 32, (uint32_t)a3, &local_18);
}
