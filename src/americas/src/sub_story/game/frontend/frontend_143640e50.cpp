#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143640e50.h"
#include "americas/src/sub_story/game/frontend/frontend_143640ba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145a4dd40.h"

struct class_146484010 *sub_143640e50(void)
{
    struct class_146484010 *v1;

    v1 = (struct class_146484010 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14647e230 *)((struct class_14647e230 *)v1))->ctor();
        v1->vt = ((struct class_146484010_vtbl *)((void *)&g_146484010));
        v1->f0x20_32 = 0;
    }
    return v1;
}
