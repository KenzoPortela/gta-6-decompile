#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143647170.h"
#include "americas/src/sub_story/game/streaming/streaming_14109dce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146483ae0 *sub_143647170(void)
{
    struct class_146483ae0 *v1;

    v1 = (struct class_146483ae0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146483ae0;
    }
    return v1;
}
