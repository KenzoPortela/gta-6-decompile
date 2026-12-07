#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425ac430.h"
#include "americas/src/sub_story/game/script/script_14068bf70.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"

void sub_1425ac430(void *a1, uint64_t a2)
{
    uint32_t local_2c;
    uint64_t local_28;
    uint32_t local_20;

    local_28 = (uint64_t)&g_1461ff470;
    sub_144e65ca0(&local_20, 0xffffffff);
    local_2c = 0;
    sub_14068c2c0(a2, &local_28, &local_2c);
    *(uint32_u *)a1 = local_20;
    return;
}
