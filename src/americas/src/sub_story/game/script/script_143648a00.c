#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143648a00.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464839b0 *sub_143648a00(void)
{
    struct class_1464839b0 *v1;

    v1 = (struct class_1464839b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1464839b0;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
