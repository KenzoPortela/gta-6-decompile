#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f1d300.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee7970.h"
#include "americas/src/sub_story/game/network/network_142f1cb10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a6970 *sub_142f1d300(void)
{
    struct class_1463a6970 *v1;

    v1 = (struct class_1463a6970 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463a6970;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
