#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144604950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145a4e3e0.h"

struct class_146645910 *sub_144604950(void)
{
    struct class_146645910 *v1;

    v1 = (struct class_146645910 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146645910 *)(v1))->ctor();
    }
    return v1;
}
