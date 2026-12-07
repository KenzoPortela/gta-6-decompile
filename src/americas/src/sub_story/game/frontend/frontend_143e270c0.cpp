#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e270c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145a2a3f0.h"

struct class_146559a30 *sub_143e270c0(void)
{
    struct class_146559a30 *v1;

    v1 = (struct class_146559a30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146559a30 *)(v1))->ctor();
    }
    return v1;
}
