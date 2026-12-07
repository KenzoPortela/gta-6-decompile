#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a859b0.h"
#include "americas/src/sub_story/game/audio/audio_141d0ac10.h"

uint64_t sub_145a859b0(struct s_145a859b0_0 *a1)
{
    struct s_145a859b0_32 *v1;
    uint64_t v2;

    v1 = (struct s_145a859b0_32 *)a1->f0x0_64;
    v2 = sub_141d0ac10(v1->f0x0_64, v1->f0x8_64, v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = v2;
    return v2;
}
