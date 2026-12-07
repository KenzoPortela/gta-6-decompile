#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14201b870.h"
#include "americas/src/sub_story/game/audio/audio_140291a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14201b870_16 *sub_14201b870(void)
{
    struct s_14201b870_16 *v1;

    v1 = (struct s_14201b870_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        *(uint64_u *)((void *)v1 + 8) = 0x100000000;
        *(uint64_u *)((void *)v1 + 16) = 1;
        v1->f0x18_32 = 0xbf800000;
    }
    return v1;
}
