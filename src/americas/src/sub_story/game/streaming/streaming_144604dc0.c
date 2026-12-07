#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144604dc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14664fb10 *sub_144604dc0(void)
{
    struct class_14664fb10 *v1;

    v1 = (struct class_14664fb10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->vt = (void *)&g_14664fb10;
    }
    return v1;
}
