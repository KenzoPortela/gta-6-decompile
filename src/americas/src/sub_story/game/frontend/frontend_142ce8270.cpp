#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142ce8270.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_14599c620.h"

struct class_14634dbb0 *sub_142ce8270(void)
{
    struct class_14634dbb0 *v1;

    v1 = (struct class_14634dbb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14634dbb0 *)(v1))->ctor();
    }
    return v1;
}
