#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142ae57c0.h"
#include "americas/src/sub_story/game/frontend/frontend_142ae5770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145886140.h"

struct class_14632c8c0 *sub_142ae57c0(void)
{
    struct class_14632c8c0 *v1;

    v1 = (struct class_14632c8c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146323d10 *)((struct class_146323d10 *)v1))->ctor();
        v1->vt = ((struct class_14632c8c0_vtbl *)((void *)&g_14632c8c0));
    }
    return v1;
}
