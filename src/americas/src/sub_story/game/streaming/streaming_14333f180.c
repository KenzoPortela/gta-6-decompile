#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14333f180.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14333f180_16 *sub_14333f180(void)
{
    struct s_14333f180_16 *v1;

    v1 = (struct s_14333f180_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(20, 4);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0;
        *(uint64_u *)((void *)v1 + 8) = 0x100000001;
        v1->f0x10_32 = 0xffffffff;
    }
    return v1;
}
