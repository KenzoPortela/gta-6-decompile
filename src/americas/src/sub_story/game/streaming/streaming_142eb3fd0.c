#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb3fd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463952c0 *sub_142eb3fd0(void)
{
    struct class_1463952c0 *v1;

    v1 = (struct class_1463952c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0xe4df46d58451f94f;
        v1->f0x10_8 = 0;
        v1->vt = (void *)&g_1463952c0;
        *(uint128_u *)((void *)v1 + 32) = 0;
    }
    return v1;
}
