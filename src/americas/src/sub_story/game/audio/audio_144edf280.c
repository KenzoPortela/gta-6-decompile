#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144edf280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"

void *sub_144edf280(uint16_t a1)
{
    struct s_144edf280_32 *v1;

    if (a1 == 0xffff) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_1484055b0;
    return (void *)((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a1 << 2)) & v1->f0x30_32) == 0 ? a1 * v1->f0x8_32 + v1->f0x0_64 : 0);
}
