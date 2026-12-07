#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141045d70.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/renderer/renderer_141045dc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141045d70(struct s_141045d70_0 *a1)
{
    void *v1;

    sub_141045dc0(a1);
    a1->f0x38_64 = 36;
    a1->f0x4_32 = 0;
    v1 = (void *)a1->f0x8_64;
    if ((uint64_t)a1 + 16 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 1;
    a1->f0x8_64 = 0;
    return;
}
