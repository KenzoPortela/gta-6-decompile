#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c96690.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14619b210 *sub_145c96690(void)
{
    struct class_14619b210 *v1;

    v1 = (struct class_14619b210 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14619b210;
    }
    return v1;
}
