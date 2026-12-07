#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142ae6680.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/script/script_1416a8d00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632c6c0 *sub_142ae6680(void)
{
    struct class_14632c6c0 *v1;

    v1 = (struct class_14632c6c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14632c6c0;
        sub_1401bd1f0((void *)v1 + 8, 0, 0);
        v1->f0x18_32 = 0;
        *(uint128_u *)((void *)v1 + 32) = 0;
        *(uint128_u *)((void *)v1 + 44) = 0;
    }
    return v1;
}
