#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431c15e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14156d5f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463d8bb0 *sub_1431c15e0(void)
{
    struct class_1463d8bb0 *v1;

    v1 = (struct class_1463d8bb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463d8bb0;
        v1->f0x8_64 = 0;
    }
    return v1;
}
