#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142222450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14618dfa0 *sub_142222450(void)
{
    struct class_14618dfa0 *v1;

    v1 = (struct class_14618dfa0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14618dfa0;
        v1->f0x20_32 = 0;
        *(uint128_u *)((void *)v1 + 8) = 0;
        v1->f0x15_64 = 0;
        v1->f0x38_32 = 0;
        *(uint128_u *)((void *)v1 + 40) = 0;
    }
    return v1;
}
