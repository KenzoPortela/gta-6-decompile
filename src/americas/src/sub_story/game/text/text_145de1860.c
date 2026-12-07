#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145de1860.h"
#include "americas/src/sub_story/game/audio/audio_140974e70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145de1860_16 *sub_145de1860(void)
{
    struct s_145de1860_16 *v1;

    v1 = (struct s_145de1860_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 16);
    if (v1 != NULL) {
        v1->f0x24_64 = 0;
        *(v256_u *)((void *)v1 + 4) = v256(0, 0, 0, 0);
    }
    return v1;
}
