#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e27950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145912df0.h"

struct class_14655bbc0 *sub_143e27950(void)
{
    struct class_14655bbc0 *v1;

    v1 = (struct class_14655bbc0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->vt = ((struct class_14655bbc0_vtbl *)((void *)&g_14655bbc0));
        ((struct class_146559a20 *)((struct class_146559a20 *)((uint64_t)v1 + 8)))->ctor();
        ((struct class_146559a20 *)((struct class_146559a20 *)((uint64_t)v1 + 48)))->ctor();
    }
    return v1;
}
