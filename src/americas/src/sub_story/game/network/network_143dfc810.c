#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dfc810.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"

void *sub_143dfc810(struct s_143dfc810_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = mulhi_s64(*(uint64_u *)*(uint64_u *)a1->f0x0_64, 0x636ba875fd33dc87);
    v2 = (void *)a1->f0x8_64;
    *(uint64_u *)v2 = (int32_t)((uint32_t)(v1 >> 25) + (uint32_t)(v1 >> 63));
    return v2;
}
