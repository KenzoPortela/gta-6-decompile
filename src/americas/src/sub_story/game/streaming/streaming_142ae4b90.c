#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ae4b90.h"
#include "americas/src/sub_story/game/script/script_1416a8f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632ca10 *sub_142ae4b90(void)
{
    struct class_14632ca10 *v1;

    v1 = (struct class_14632ca10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14632ca10;
        v1->f0x8_32 = 0;
        *(uint128_u *)((void *)v1 + 16) = 0;
    }
    return v1;
}
