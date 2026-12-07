#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141662ea0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

struct s_141662ea0_0 *sub_141662ea0(struct s_141662ea0_0 *a1, struct s_1450fe190_1 *a2)
{
    sub_141662ed0(a1, a2);
    a1->f0x40_8 = 0;
    a1->f0x48_64 = 0;
    return a1;
}

struct s_141662ed0_0 *sub_141662ed0(struct s_141662ed0_0 *a1, struct s_1450fe190_1 *a2)
{
    sub_1450fe190(a1, a2);
    a1->f0x28_16 = 0;
    a1->f0x30_64 = (uint64_t)&g_1480044c0;
    a1->f0x38_32 = 0;
    return a1;
}
