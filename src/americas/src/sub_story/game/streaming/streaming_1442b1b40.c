#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1442b1b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d9030 *sub_1442b1b40(void)
{
    struct class_1465d9030 *v1;

    v1 = (struct class_1465d9030 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1465d9030;
    }
    return v1;
}
