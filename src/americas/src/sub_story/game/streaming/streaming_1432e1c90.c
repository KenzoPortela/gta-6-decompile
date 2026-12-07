#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1432e1c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d9080.h"

struct class_1463e7000 *sub_1432e1c90(void)
{
    struct class_1463e7000 *v1;

    v1 = (struct class_1463e7000 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1463e7000;
        sub_1458d9080((void *)v1 + 16);
    }
    return v1;
}
