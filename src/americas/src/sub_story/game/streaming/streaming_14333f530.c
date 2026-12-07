#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14333f530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463f8f20 *sub_14333f530(void)
{
    struct class_1463f8f20 *v1;

    v1 = (struct class_1463f8f20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1463f8f20;
        v1->f0x10_32 = 0;
    }
    return v1;
}
