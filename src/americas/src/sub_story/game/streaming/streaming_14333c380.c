#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14333c380.h"
#include "americas/src/sub_story/game/streaming/streaming_1420148a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463f9520 *sub_14333c380(void)
{
    struct class_1463f9520 *v1;

    v1 = (struct class_1463f9520 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1463f9520;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0x1000001;
    }
    return v1;
}
