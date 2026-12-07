#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144585460.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"

struct s_144585460_0 *sub_144585460(struct s_144585460_0 *a1, void *a2, uint8_t a3)
{
    void *v1;

    v1 = a3 != 0 ? (void *)&g_149e30130 : (void *)&g_149e30120;
    a1->f0x0_64 = (uint64_t)v1;
    a1->f0x8_64 = (uint64_t)a2;
    VCALL(v1, 1)(v1);
    return a1;
}
