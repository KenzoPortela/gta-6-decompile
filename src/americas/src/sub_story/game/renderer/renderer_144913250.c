#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144913250.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

struct s_144913250_16 *sub_144913250(void *a1, struct s_144913250_1 *a2)
{
    struct s_144913250_16 *v1;

    v1 = (struct s_144913250_16 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0x178_32 = *(uint32_u *)a1;
    }
    return v1;
}
