#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144908410.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"

struct s_144908410_16 *sub_144908410(void *a1, struct s_144908410_1 *a2)
{
    struct s_144908410_16 *v1;

    v1 = (struct s_144908410_16 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0xac_32 = *(uint32_u *)a1;
    }
    return v1;
}
