#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14161b8f0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"

uint128_t sub_14161b8f0(void *a1)
{
    struct s_14161b8f0_32 *v1;

    v1 = *(ptr_u *)a1;
    return sub_14161b900(v1->f0x0_64, v1->f0x8_64);
}

uint128_t sub_14161b900(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_u *)(a2 + 40);
    *(uint128_u *)a1 = v1;
    return v1;
}
