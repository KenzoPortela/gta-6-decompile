#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142ce8040.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_14599c5f0.h"

struct class_14634ddf0 *sub_142ce8040(void)
{
    struct class_14634ddf0 *v1;

    v1 = (struct class_14634ddf0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14634ddf0 *)(v1))->ctor();
    }
    return v1;
}
