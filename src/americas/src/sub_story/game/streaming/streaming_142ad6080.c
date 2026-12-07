#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad6080.h"
#include "americas/src/sub_story/game/renderer/renderer_141a2a4e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632dd50 *sub_142ad6080(void)
{
    struct class_14632dd50 *v1;

    v1 = (struct class_14632dd50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14632dd50;
        v1->f0x18_32 = 0;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
