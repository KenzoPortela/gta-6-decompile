#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140d7c030.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/script/script_140c90530.h"
#include "americas/src/sub_story/game/audio/audio_140d7c090.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"

void sub_140d7c030(struct s_140d7c030_0 *a1)
{
    sub_140d7c060((void *)a1 + 1632);
    (void)(atomic_xchg8((uint64_t)&a1->f0x678_8, 0));
    return;
}

void sub_140d7c060(struct s_140d7c060_0 *a1)
{
    sub_140d7c090(a1, *(uint64_u *)sub_144db6300(a1->f0x8_64, a1->f0x10_64)); return;
}
