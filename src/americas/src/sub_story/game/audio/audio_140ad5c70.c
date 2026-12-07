#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140ad5c70.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"

struct s_140ad5c70_0 *sub_140ad5c70(struct s_140ad5c70_0 *a1)
{
    a1->f0x10_8 = 0;
    *(uint128_u *)a1 = 0;
    sub_140ad5ca0(a1);
    return a1;
}

void sub_140ad5ca0(struct s_140ad5ca0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14abbf348 + 16) + 144;
    v2 = sub_144fac3c0(*(uint64_u *)&g_14a95dee0 + 152, (uint64_t)v1 << 3, 8);
    if (v2 != 0) {
        *(uint64_u *)v2 = 0;
    }
    a1->f0x0_64 = v2;
    a1->f0xc_32 = v1;
    return;
}
