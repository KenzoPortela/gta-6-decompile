#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e7d0.h"
#include "americas/src/sub_story/game/audio/audio_140071d70.h"

void sub_140a6e7d0(struct s_140a6e7d0_0 *a1, void *a2)
{
    uint64_t v1, v2;

    v1 = a1->f0x2c_32 - 1;
    v2 = (v1 << 3) + a1->f0x30_64;
    if (v2 != (uint64_t)a2) {
        *(uint64_u *)a2 = *(uint64_u *)v2;
        v1 = a1->f0x2c_32 - 1;
    }
    a1->f0x2c_32 = v1;
    return;
}
