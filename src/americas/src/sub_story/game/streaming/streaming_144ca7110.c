#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144ca7110.h"
#include "americas/src/sub_story/game/streaming/streaming_144ca7030.h"
#include "americas/src/sub_story/game/streaming/streaming_144ca7080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671d6a8 *sub_144ca7110(void)
{
    struct class_14671d6a8 *v1;

    v1 = (struct class_14671d6a8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14671d6a8;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
