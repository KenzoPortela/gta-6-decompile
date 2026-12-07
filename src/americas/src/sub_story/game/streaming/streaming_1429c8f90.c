#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1429c8f90.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/script/script_1428a13e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14630b8c0 *sub_1429c8f90(void)
{
    struct class_14630b8c0 *v1;

    v1 = (struct class_14630b8c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14630b8c0;
        sub_1407cc710((void *)v1 + 8);
    }
    return v1;
}
