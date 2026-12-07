#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140634730.h"

void sub_140634730(struct s_140634730_0 *a1, void *a2)
{
    uint128_t v1;
    void *v2;

    v1 = a1->f0x74_32;
    v2 = (void *)a1 + 80;
    *(uint128_t *)v2 = v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)v2);
    return;
}
