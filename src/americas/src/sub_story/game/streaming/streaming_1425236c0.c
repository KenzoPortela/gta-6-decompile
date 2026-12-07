#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1425236c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb2250.h"

void sub_1425236c0(struct s_1425236c0_0 *a1)
{
    struct s_145bb2250_0 *v1;
    struct s_145bb2250_2 *v2;
    struct s_144ef3fe0_0 *v3;
    uint128_t local_18;

    v1 = (struct s_145bb2250_0 *)a1->f0x0_64;
    v2 = (struct s_145bb2250_2 *)a1->f0x10_64;
    v3 = (struct s_144ef3fe0_0 *)a1->f0x8_64;
    local_18 = *(uint128_t *)((void *)a1 + 32);
    sub_145bb2250(v1, v3, v2, &local_18);
    return;
}
