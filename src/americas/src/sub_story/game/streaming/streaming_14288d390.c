#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14288d390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463971e0 *sub_14288d390(void)
{
    struct class_1463971e0 *v1;

    v1 = (struct class_1463971e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->f0x18_32 = 0;
        v1->vt = (void *)&g_1463971e0;
    }
    return v1;
}
