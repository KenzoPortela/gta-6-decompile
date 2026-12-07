#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411b0b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1411b0bc0.h"

void sub_1411b0b30(struct s_1411b0b30_0 *a1, uint32_t a2)
{
    sub_1411b0bc0(a1, 1);
    a1->f0x58_32 = 0;
    *(v256_u *)&a1->f0x8_32 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 40) = v256(0, 0, 0, 0);
    a1->f0x48_64 = 0;
    a1->f0x8_32 = f32_to_i64_trunc((float)(int64_t)(uint64_t)*(uint32_u *)(*(uint64_u *)&g_14a924088 + 5448) * 5.3333335f);
    a1->f0x20_32 = *(uint32_u *)(g_14aa31a7c + ((uint64_t)a2 << 5));
    a1->f0x38_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x60_32 = 0;
    a1->f0x5c_32 = a2;
    return;
}
