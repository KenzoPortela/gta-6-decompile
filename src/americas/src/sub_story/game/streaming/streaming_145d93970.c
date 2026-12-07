#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145d93970.h"
#include "americas/src/sub_story/game/renderer/renderer_1437894b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14650ee70 *sub_145d93970(void)
{
    struct class_14650ee70 *v1;

    v1 = (struct class_14650ee70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14650ee70;
    }
    return v1;
}
