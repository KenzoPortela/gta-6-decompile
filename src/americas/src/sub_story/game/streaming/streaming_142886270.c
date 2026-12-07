#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142886270.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142886270_16 *sub_142886270(void)
{
    struct s_142886270_16 *v1;

    v1 = (struct s_142886270_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        v1->f0x0_64 = 0x7f7fffff00000000;
        v1->f0x8_16 = 0xffff;
        v1->f0xa_8 = 0;
    }
    return v1;
}
