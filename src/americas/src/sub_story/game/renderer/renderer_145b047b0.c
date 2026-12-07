#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b047b0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/audio/audio_140a11e10.h"
#include "americas/src/sub_story/game/renderer/renderer_141d484a0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f145c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f32c70.h"

void sub_145b047b0(void)
{
    uint128_t local_18;

    if (*(uint64_u *)&g_1499ab1e0 == 0) {
        sub_141d484a0();
    }
    if (*(uint64_u *)&g_149951b10 == 0) {
        sub_145b047f0(&local_18);
        *(uint128_u *)&g_149951b08 = local_18;
    }
    return;
}

void sub_145b047f0(struct s_145b047f0_0 *a1)
{
    a1->f0x0_64 = (uint64_t)&g_1499517d0;
    a1->f0x8_64 = (uint64_t)sub_143f32c70;
    return;
}
