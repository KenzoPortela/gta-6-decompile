#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141818950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418189b0.h"

void sub_141818950(struct s_141818950_0 *a1, struct s_140792c10_1 *a2, struct s_141818950_2 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    sub_1418189b0(a1);
    a1->f0x2c_64 = a3->f0x10_64;
    *(uint128_u *)((void *)a1 + 28) = *(uint128_u *)a3;
    a1->f0x34_32 = a4;
    a1->f0x38_32 = v1;
    sub_140792c10((void *)a1 + 64, a2); return;
}
