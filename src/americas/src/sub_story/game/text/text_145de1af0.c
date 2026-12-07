#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145de1af0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145de1af0_16 *sub_145de1af0(void)
{
    struct s_145de1af0_16 *v1;

    v1 = (struct s_145de1af0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 4);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0xc_32 = 0xffffffff;
    }
    return v1;
}
