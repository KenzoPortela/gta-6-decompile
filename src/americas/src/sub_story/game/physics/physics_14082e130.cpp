#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14082e130.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_1408dbbb0.h"
#include "americas/src/sub_story/game/network/network_14404a430.h"

uint64_t class_14659d8a0::vf3(uint64_t a2, struct s_14000b830_32 *a3)
{
    return sub_14082e140(a2, ((struct s_14404a430_0 *)(((char *)((void *)this)) + 16)), a3);
}

uint64_t sub_14082e140(uint64_t a1, struct s_14404a430_0 *a2, struct s_14082e140_2 *a3)
{
    return sub_14082e150(a1, a2, ((char *)((void *)a3)) + 48, a3->f0x60_64);
}

uint64_t sub_14082e150(uint64_t a1, struct s_14404a430_0 *a2, void *a3, uint64_t a4)
{
    uint128_t v1;
    uint128_t local_38;
    uint128_t local_28;

    sub_1408dbbb0(a1 + 48, a2);
    v1 = *(uint128_t *)a3;
    local_38 = *(uint128_t *)(((char *)(a3)) + 16);
    local_28 = v1;
    return sub_14404a430(a2, &local_28, &local_38, a4);
}
