#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145de1990.h"
#include "americas/src/sub_story/game/streaming/streaming_1440506d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145de1990_16 *sub_145de1990(void)
{
    struct s_145de1990_16 *v1;

    v1 = (struct s_145de1990_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 16);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x48_32 = 0;
        v1->f0x6c_32 = 0;
    }
    return v1;
}
