#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14535ce30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140327f80.h"
#include "americas/src/sub_story/game/system/system_14067aab0.h"
#include "americas/src/sub_story/game/system/system_144e32090.h"

struct s_14535ce30_0 *sub_14535ce30(struct s_14535ce30_0 *a1, struct s_144e320f0_1 *a2, uint64_t a3, void *a4)
{
    a1->f0x20_64 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    sub_144e320f0(a1, a2, a3, *(uint64_u *)a4);
    return a1;
}
