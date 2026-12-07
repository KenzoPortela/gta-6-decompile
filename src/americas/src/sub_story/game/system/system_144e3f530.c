#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e3f530.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/peds/peds_144e3f570.h"

struct s_144e3f530_0 *sub_144e3f530(struct s_144e3f530_0 *a1, struct s_144e3f530_1 *a2, uint64_t a3)
{
    sub_144e3f570(a1);
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x0_64 = a3;
    a1->f0x3c_8 = 0;
    a1->f0x38_32 = a2->f0x34_16;
    a1->f0x28_64 = a2->f0x28_64;
    a1->f0x34_32 = a2->f0x30_32;
    return a1;
}
