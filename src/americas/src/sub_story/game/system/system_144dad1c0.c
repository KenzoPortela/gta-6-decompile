#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144dad1c0.h"
#include "americas/src/sub_story/game/audio/audio_14016bda0.h"

void sub_144dad1c0(struct s_144dad1c0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3;
    uint32_t v4, v5;
    bool v6;

    v1 = (void *)a5;
    v2 = (void *)a7;
    v3 = (void *)a8;
    v4 = a3 - a2 + a1->f0xc_32;
    *(uint64_u *)v1 = a2 + a1->f0x0_64;
    v5 = a4 < v4 ? a4 : v4;
    *(uint32_u *)a6 = v5;
    v6 = v4 >= a4;
    *(uint64_u *)v2 = v6 ? 0 : a3 + a1->f0x0_64;
    *(uint32_u *)v3 = v6 ? 0 : a4 - v5;
    return;
}
