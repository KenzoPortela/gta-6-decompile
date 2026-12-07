#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142388f80.h"
#include "americas/src/sub_story/game/text/text_1423877c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461cdef0 *sub_142388f80(void)
{
    struct class_1461cdef0 *v1;

    v1 = (struct class_1461cdef0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->vt = (void *)&g_1461cdef0;
        v1->f0x20_64 = 0;
        v1->f0x34_32 = 0;
    }
    return v1;
}
