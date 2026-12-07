#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e1a330.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"

struct s_141e1a330_0 *sub_141e1a330(struct s_141e1a330_0 *a1, struct s_141e1a330_1 *a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_144db97c0(a1, a2->f0x30_32, 1);
    v2 = a2->f0x30_32;
    memcpy(a1->f0x0_64, a2->f0x0_64, (v2 << 2) + (v2 << 3));
    a1->f0x3c_64 = a2->f0x3c_64;
    a1->f0x44_16 = a2->f0x44_16;
    a1->f0x30_32 = a2->f0x30_32;
    a1->f0x28_64 = a2->f0x28_64;
    a1->f0x34_32 = a2->f0x34_32;
    sub_144db90a0(a1, v1);
    return a1;
}
