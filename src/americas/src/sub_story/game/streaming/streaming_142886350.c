#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142886350.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142886350_16 *sub_142886350(void)
{
    struct s_142886350_16 *v1;

    v1 = (struct s_142886350_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_64 = 0xffffffffffffffff;
    }
    return v1;
}
